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


// ll  foo( vector<int> &arr , int u , int v){

//     if( u < 0 || v  > arr.size() - 1)
//         return 0 ;
//     if( u == v)
//         return arr[u]; 
//     if( u >v)
//         return 0; 
    
        
//     return max( arr[u]+ foo( arr, u+1 , v) , arr[v]+ foo(  arr , u , v+1));     
// }

void solve() {
    int n;
    cin >> n;

    vector<int> arr(n);

    ll e = 0 ;
    ll o =  0 ;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        // if( i%2)
        //     e += arr[i];
        // else
        //     o += arr[i];
    }



    vector<int> dp( n);

    dp[0] = arr[0] ;
    dp[1] = max( arr[0] , arr[1]);

    for (int i = 2; i < n; i++) {
        dp[i] = max(  dp[i-2] , arr[i] + dp[i-1]) ;
    }

    cout << dp[n-1] << '\n';
    return;
    // ll ans = foo( arr,   0  , n-1 ) ;


    // int i = 0 ;
    // int j = n-1 ;

    // ll a  = 0 ; 
    // ll b = 0 ;
    // bool sus = true;
    // while( i <  j){
    //     if(sus){
    //         if( (arr[i] + arr[j-1])> (arr[j] + arr[i+1]) ){
    //             a += arr[i];
    //             i++;
    //         }else{
    //             a += arr[j];
    //             j--;
    //         }
    //     }else{
    //         if( (arr[i] + arr[j-1])> (arr[j] + arr[i+1]) ){
    //             b += arr[i];
    //             i++;
    //         }else{
    //             b += arr[j];
    //             j--;
    //         }
    //     }

    //     sus = !sus; 

    // }

  //  cout << ans << '\n'; 


    

    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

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