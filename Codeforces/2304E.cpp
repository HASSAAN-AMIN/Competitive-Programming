/*
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
    In the name of Allah, the Most Gracious, the Most Merciful.
*/

// #include <iostream>
// #include <vector>
// #include <algorithm>
// #include <utility>
// #include <random>
// #include <chrono>

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define all(x) (x).begin(), (x).end()
#define pb push_back
#define sz(x) (int)(x).size()

#define YES cout << "YES\n"
#define NO cout << "NO\n"

#ifdef LOCAL
#define debug(x) cerr << #x << " = " << (x) << '\n'
#else
#define debug(x)
#endif

const int MOD = 1'000'000'007;
// const int MOD = 998244353;

const int INF = 1'000'000'000; // 1e9
const ll LINF = 4'000'000'000'000'000'000LL; // 4e18

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

template<class T>
void show(const T &arr, ostream &out = cout) {
    for (auto x : arr)
        out << x << ' ';
    out << '\n';
}

template<class T>
bool chmin(T &a, T b) {
    if (b >= a) return false;
    a = b;
    return true;
}

template<class T>
bool chmax(T &a, T b) {
    if (b <= a) return false;
    a = b;
    return true;
}

void solve() {
    int n;
    cin >> n;

    vector<ll> arr(n+1);

    for (int i = 0; i < n; i++) {
        cin >> arr[i+1];
    }

    // dp[i][0] = cost after last not swap
    // dp[i][1] = cost after last was swap
    
    vector<vector<ll>> dp(n + 1, vector<ll>(2, LINF));

    dp[1][0] = 0;
    dp[2][0] = dp[2][1] = abs(arr[1] - arr[2]);

    if (n >= 3) {
        dp[3][0] = dp[2][0] + min(abs(arr[3] - arr[2]), abs(arr[3] - arr[1]));
        dp[3][1] = abs(arr[3] - arr[1]) + abs(arr[3] - arr[2]);
        
        for (int i = 4; i <= n; i++) {
            dp[i][0] = min(dp[i-1][0] + abs(arr[i] - arr[i-1]),dp[i-1][1] + abs(arr[i] - arr[i-2]));

            dp[i][1] = min(dp[i-2][0] + abs(arr[i] - arr[i-2]),dp[i-2][1] + abs(arr[i] - arr[i-3]));

            dp[i][1] += abs(arr[i] - arr[i-1]);
        }

    }
    // for (int i = 0; i < n+1; i++) {
    //     if(dp[i][0] == LINF)
    //         cout << -1 << ' ';
    //     else
    //         cout << dp[i][0] << ' ';
    // }
    // cout << '\n' ;
    // for (int i = 0; i < n+1; i++) {
    //     if(dp[i][1] == LINF)
    //         cout << -1 << ' ';
    //     else
    //         cout << dp[i][1] << ' ';
    // }
    // cout << '\n'; 


    cout << min(dp[n][0], dp[n][1]) << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

#ifdef LOCAL
    auto end = chrono::steady_clock::now();
    cerr << "Time: "
         << chrono::duration<double, milli>(end - start).count()
         << " ms\n";
#endif

    return 0;
}