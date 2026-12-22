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

//const int MOD = 1'000'000'007;
const int MOD = 998244353;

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
int MAX = 1e6 +2 ;
vector<int> fact( MAX );

void foo(){
    fact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (1ll* fact[i-1]*i )%MOD; 
    }
}


void solve() {
    int n;
    cin >> n;

    // base answer  n!
    // total substrings permutations
    // n*n!
    //

    // subtract for fixed k 
    // n.n!  -  ( sum of with decreaseing fixed k)
    // n! / k !
    // n(n-1)(n-2)(n-k) ;
    // for all k  from 1 to n ? 
    // add those

    ll full =( 1ll * n * fact[n] )%MOD; 

    ll a = 0 ;
    ll b  = 1;
    for( int k = n-1 ; k > 0 ; k--){
        b  = ( b *( k+1 ) )%MOD; 
        a = a +b ;
        a %= MOD; 
    }

    a  = a + MOD ;
    a %= MOD ;

    a = full - a + MOD;
    a %= MOD; 
    cout <<  a << '\n' ;



    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif  


    foo();
    int t = 1;
  //  cin >> t;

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