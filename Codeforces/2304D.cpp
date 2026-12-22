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

bool foo(int u, string s, int k, int n) {
    int j = -1;

    int oo = u-2 ;
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == 'l') {
            j = i;
            break;
        }
    }

    int cnt = 0;

    for (int i = 0; i < oo; i++) {
        if (s[i] == 'o')
            cnt++;
    }

    for (int i = oo; i < n -1; i++) {

        int op = max(0, oo - cnt);

        if (s[i] != 'w')
            op++;

        if (j <= i) // need l
            op++;

        if (op <= k)
            return true;

        if (s[i] == 'o')
            cnt++;
    }

    return false;
}

void solve() {
    int n;
    cin >> n;
    int k;
    cin >> k ;
    string s;
    cin >> s;

    if( n == k){
        cout << n << '\n';
        return;
    }

    // binary search on answer? 
    // can we find  an
    // .....ooooooooooowl...........
    // of length mid  
    // and  with k op
    // huh 
    int lo  =3; 
    int hi = n;

    if (!foo(3, s, k, n)) {
        cout << 0 << '\n';
        return;
    }


    ////  TTTTTTTFFFFFFFFF
    while (lo < hi) {
        int mid = lo + (hi - lo + 1) / 2;

        if (foo(mid, s, k, n))
            lo = mid;
        else
            hi = mid - 1;
    }

    cout << lo << '\n';

    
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