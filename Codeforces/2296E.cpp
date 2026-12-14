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

    string s;
    string ans= "";
    cin >> s;

    map<char, bool> mp;

    for (char c : string("AEIOU"))
        mp[c] = true;


    int l = 0; 
    int r = s.size()-1;


    bool sus = false;

    while (l <= r) {
        
        int a = sus ? r : l;
        int b = sus ? l : r;

        if (!mp[s[b]]) {
            ans += s[b];
            if(sus)
                l++;
            else
                r--;
        }
        else if (mp[s[a]]) {
            ans += s[a];
            if(!sus)
                l++;
            else
                r--;
            sus = !sus;
        }
        else {
            cout << -1 << '\n';
            return;
        }
    }

    reverse(all(ans));

    cout << ans << '\n';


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