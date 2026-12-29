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
    cin >> m;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<vector<ll> > gr( n , vector<ll>());

    for (int i = 0; i < m; i++) {
        int u , v; 
        cin >> u >> v; 
        u--;
        v--;
        gr[u].push_back(v);
        gr[v].push_back(u);
    }

    ll bg = *max_element( all( arr)) ; 

    vector<bool> vis( n ,false) ;

    //  d , int
    priority_queue< pll , vector<pll> , greater<pll>  > pq;

    for (int i = 0; i < n; i++) {
        if( arr[i] ==bg){
            pq.push( {0  , i}) ;
            vis[i] = true;
        }
    }

    ll ans = 0 ;

    while( !pq.empty()){

        pii p = pq.top(); 
        pq.pop() ;

        
        ans = p.first ;
        
        for( auto u : gr[p.second]){
            if( vis[u])
                continue;
            vis[u] = true;
            pq.push( {max( bg - arr[u] , ans+ 1)  , u }) ;
        }

    }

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