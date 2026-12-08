#include <algorithm>
#include <cctype>
#include <cmath>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

int main(int argc, char** argv) {
    if (argc != 3) {
        std::cerr << "usage: local_scorer INSTANCE OUTPUT\n";
        return 2;
    }
    std::ios::sync_with_stdio(false);
    std::ifstream in(argv[1]), out(argv[2]);
    if (!in.is_open()) { std::cerr << "cannot open instance file: " << argv[1] << "\n"; return 2; }
    if (!out.is_open()) { std::cerr << "cannot open output file: " << argv[2] << "\n"; return 2; }
    int n;
    long long initial, budget;
    if (!(in >> n >> initial >> budget)) return 2;
    std::vector<long double> q(n + 1);
    std::vector<long long> length(n + 1), pin(n + 1), pout(n + 1);
    long double qsum = 0;
    for (int i = 1; i <= n; ++i) {
        in >> q[i] >> length[i] >> pin[i] >> pout[i];
        qsum += q[i];
    }
    std::vector<std::vector<long double>> gain(n + 1, std::vector<long double>(n + 1));
    std::vector<std::vector<long double>> risk(n + 1, std::vector<long double>(n + 1));
    for (int i = 1; i <= n; ++i) for (int j = 1; j <= n; ++j) in >> gain[i][j];
    for (int i = 1; i <= n; ++i) for (int j = 1; j <= n; ++j) in >> risk[i][j];
    int m;
    in >> m;
    std::vector<std::pair<int, int>> edges(m);
    for (auto& [a, b] : edges) in >> a >> b;
    std::vector<int> left(n + 1), right(n + 1);
    for (int i = 1; i <= n; ++i) in >> left[i] >> right[i];

    auto invalid = [](const std::string& why) {
        std::cout << "valid: no\nreason: " << why << "\npoints: 0.0000000000\n";
        return 1;
    };
    std::vector<int> order(n + 1), position(n + 1);
    for (int k = 1; k <= n; ++k) {
        std::string token;
        if (!(out >> token)) return invalid("not enough agent identifiers");
        if (token.empty() || token.size() > 10 ||
            !std::all_of(token.begin(), token.end(), [](unsigned char c) { return std::isdigit(c); })) {
            return invalid("agent identifier is not a decimal integer");
        }
        long long value = 0;
        for (char digit : token) value = value * 10 + digit - '0';
        if (value < 1 || value > n) return invalid("agent identifier outside [1,N]");
        const int a = static_cast<int>(value);
        order[k] = a;
        if (position[a]) return invalid("duplicate agent");
        if (k < left[a] || k > right[a]) return invalid("position interval violated");
        position[a] = k;
    }
    std::string extra;
    if (out >> extra) return invalid("extra output token");
    for (auto [a, b] : edges) if (position[a] >= position[b]) return invalid("precedence constraint violated");

    long long context = initial, cost = 0;
    long double total_gain = 0, total_risk = 0;
    for (int k = 1; k <= n; ++k) {
        const int a = order[k];
        cost += pin[a] * context + pout[a] * length[a];
        context += length[a];
        if (k < n) {
            total_gain += gain[a][order[k + 1]];
            total_risk += risk[a][order[k + 1]];
        }
    }
    if (cost > budget) return invalid("token-cost budget exceeded");
    const long double upper = qsum + 100.0L * (n - 1);
    const long double quality = upper == 0 ? 1 : (qsum + total_gain) / upper;
    const long double points = 100.0L * quality * std::exp(-static_cast<long double>(cost) / budget)
                             * std::exp(-0.002L * total_risk);
    std::cout << "valid: yes\n"
              << "cost: " << cost << " / " << budget << "\n"
              << std::fixed << std::setprecision(6)
              << "gain: " << total_gain << "\n"
              << "risk: " << total_risk << "\n"
              << std::setprecision(10) << "points: " << points << "\n";
}
