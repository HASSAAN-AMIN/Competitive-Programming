/*
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
    In the name of Allah, the Most Gracious, the Most Merciful.
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#include <random>
#include <chrono>

// #include <bits/stdc++.h>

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



string s;

bool vis[9][9];
int ans = 0;

int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, -1, 1};
char dir[] = {'D', 'U', 'L', 'R'};

void dfs(int x, int y, int cnt) {

    if (x == 7 && y == 1) {
        if (cnt == 48) 
            ans++;
        return;
    }

    if (cnt >= 48) 
        return;

    if (vis[x-1][y] && vis[x+1][y] &&
        !vis[x][y-1] && !vis[x][y+1])
        return;

    if (vis[x][y-1] && vis[x][y+1] &&
        !vis[x-1][y] && !vis[x+1][y])
        return;

    vis[x][y] = true;

    for (int i = 0; i < 4; i++) {

        if (s[cnt] != '?' && s[cnt] != dir[i])
            continue;

        if (!vis[x + dx[i]][y + dy[i]])
            dfs(x + dx[i], y + dy[i], cnt + 1);
    }

    vis[x][y] = false;
}


void solve() {
    
    cin >> s;

    for (int i = 0; i < 9; i++) {
        vis[0][i] = true;
        vis[8][i] = true;
        vis[i][0] = true;
        vis[i][8] = true;
    }

    dfs(1, 1, 0);

    cout << ans << '\n';


    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

    int t = 1;
    //cin >> t;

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