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

    int m ;
    cin >> m ; 

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // ai < m
    // ai = (ai+1)%m

    //  any number of operations

    // max sum
    //

    //   0 0 0 
    //   0 1 1 
    //   0 2 2
    //   1 2 3 
    //   2 3 3 
    //   3 4 3
    //   4 4 4
    
    // best sum = n*(m) ? 
    // no n*m - m;
    // n(m-1)
    // ohhhhhhhhh i dontttttttttt neeeeeeeeeed yoooooooooouuuuuuuuuuuuuuuuu 

    // cur sum 
    // after one move 
    // sum = sum +  ( n- 1 )  // if no mod ?
    // if mod? 
    // if mod someone at m-1 would become m and be 0  so one could give loss of m-1
    // but n-1 would  be n-2
    // so it means

    // delta ==>
    //          n-1   0*(m-1)
    //          n-2   1*(m-1)
    //          n-3   2*(m-1)
    //          n-4   3*(m-1)
    //          n-k   (k-1)*(m-1)
    //          n-k   km -m -k +1 
    //          net ->   
    //             n-k -km +m+ k -1
    //             n - km + m -1
    //           n-1 - m(k-1)

    //           n-1 - m(k-1)
    // lowk?
    // so every move changes it by    n-1 - m(k-1)
    // k-1 is the times wrap happened
    // so each move changes the sum by  n-1 - wm
    // so will be
    // ...
    // gcd ez ? multiple of that
    ll gg = __gcd(  n-1ll , m);

    ll sum = accumulate( all(arr) , 0ll) ;
    ll best  =  n*(m-1ll);


    ll rem = best - sum ; // cover this  ?
    rem %= gg;
    cout <<   best-rem  << '\n';

    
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