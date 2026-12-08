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
    
    
    string a;
    string b;
    cin >> a >> b;

    // if( a.size() > b.size()){
    //     swap(a, b) ;
    // }
    int n = a.size() ;
    int m = b.size() ;


    vector< vector<int>>  dp( n+1 , vector<int>(m+1 , 0) ) ;

    for (int i = 0; i <= n; i++) {
        dp[i][0] = i;
    }    // for (int i = 0; i <= n; i++) {
    //     for (int j = 0; j <= m; j++) {
    //         cout << dp[i][j] << ' ';
    //     }
    //     cout <<'\n'; 
    // }

    for (int i = 0; i <= m; i++) {
        dp[0][i] = i;
    }


    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if( a[i-1] == b[j-1]){
                dp[i][j] = dp[i-1][j-1]  ;
            }else{
                dp[i][j] =1 + min( dp[i][j-1]  , min( dp[i-1][j] ,dp[i-1][j-1] )); 
            }

         //   cout << dp[i][j] << ' '; 
        }
        //cout << '\n' ;
    }


    // for (int i = 0; i <= n; i++) {
    //     for (int j = 0; j <= m; j++) {
    //         cout << dp[i][j] << ' ';
    //     }
    //     cout <<'\n'; 
    // }
    cout << dp[n][m] << '\n'; 
    // vector<vector<int>> arr( n , vector<int>(m , 0 ));
    
    // int ans =  0 ;

    // for (int i = 0; i < n; i++) {
    //     for (int j = i; j < m; j++) {

    //         int add = 1;
    //         int match = 0;
    //         if(i-1 > 0) match = arr[i-1][j];
    //         if(i-1 > 0 && j - 1  >0) match = min(match, arr[i-1][j-1]);
    //         if(a[i] == b[j]){
    //             arr[i][j] = match;
    //             for(int z = j + 1; z < m; z++)
    //             {

    //             }
    //         }
    //         // cout << arr[i][j]  << ' ' ; 

    //     }
    //     // cout << '\n'; 
    // }


   // cout << ans << '\n';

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