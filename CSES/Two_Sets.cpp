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

void solve() {
    int n;
    cin >> n;

    if( n == 3){
        cout << "YES\n1\n3\n2\n2 1\n" ;
return;
    }

    if(n%4 == 1 || n%4 == 2){
        cout << "NO" << '\n';
        return;
    }

    cout << "YES\n"; 

    vector<int> arr;
    vector<int> brr;
    
    if( n%4  == 0){
       // cout <<"here\n";

        for (int i = 0  ; i < (n/4) ; i++) {
            arr.pb(i*4 + 1);
            arr.pb(i*4 + 4) ;
            brr.pb(i*4 + 2) ;
            brr.pb(i*4 + 3)  ;
        }


    }else{


        arr=  { 1 , 2 , 4 , 7 } ;
        brr=  { 3 , 5 ,6 } ;

        for (int i = 0  ; i < ((n-7)/4) ; i++) {
            arr.pb(i*4 + 1 + 7 );
            arr.pb(i*4 + 4+ 7 ) ;
            brr.pb(i*4 + 2+ 7 ) ;
            brr.pb(i*4 + 3+ 7 )  ;
        }

    }

    sort( all(arr));
    sort( all(brr));


    cout << arr.size()  << '\n';
    for( auto u  :arr)
        cout <<u << ' ';

    cout << '\n';
    
    cout << brr.size()  << '\n';
    for( auto u  :brr)
        cout <<u << ' ';
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

    int t = 1;
   // cin >> t;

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