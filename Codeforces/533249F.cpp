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


const int N = 2e5+1;
void solve() {
    int k , m , n;
    cin >> k >> m >> n;

    vector<int> t(k);

    vector< pair< int , pair<int ,int >>>arr(k);
    
    for (int i = 0; i < k ; i++) {
        cin >> arr[i].first ;
        cin >> t[i];
    }

    vector<int> cow(m);
    for (int i = 0; i < m; i++) {
        cin >> cow[i];
    }
    sort(all(cow));

    
    int prev = INT_MIN ;

    if( cow[0] < arr[0].first )
        prev = cow[0] ;


    
    vector<int> pre( N , INT_MIN ) ;
    for (int i = 0; i < m; i++) {
        pre[cow[i]] = cow[i];
    }
    pre[0] = prev ; 
    for (int i = 1; i <  N; i++) {
        if(pre[i] != INT_MIN ){
            continue;
        }else{
            pre[i] = pre[i-1] ;
        }
    }

    int next = INT_MIN ;

    if( cow[m-1] > arr[k-1].first )
        next = cow[m-1] ;

    vector<int> suf( N , INT_MIN ) ;

    suf[N-1] = next;
    for (int i = 0; i < m; i++) {
        suf[cow[i]] = cow[i];
    }
    for (int i = N-2; i >= 0 ; i--) {
        if(suf[i] != INT_MIN ){
            continue;
        }else{
            suf[i] = suf[i+1] ;
        }
    }


    for (int i = 0; i < k; i++) {
        arr[i].second.first = pre[arr[i].first];
        arr[i].second.second = suf[arr[i].first];
    }



    // for (int i = 0; i < k; i++) {
    //     cout << "pas at : " << arr[i].first << '\n';
    //     cout << "left : "<< arr[i].second.first << '\n' ;
    //     cout << "right: "<< arr[i].second.second<< '\n' ;
    //     cout << '\n' << '\n';
    // }
    

    // correct above

    vector < pair< pair< int , int> , ll > > rng ;

    for (int i = 0; i < k; i++) {
        pair<int , int > p = { arr[i].second.first , arr[i].second.second };
        rng.pb( {p , t[i]});
    }

    sort( all(rng)) ;


    vector < pair< pair< int , int> , ll > > ans ;

    for (int i = 0; i < k; i++) {
        if (i + 1 < k && rng[i].first.second == rng[i+1].first.first) {
            ll x = rng[i].second;
            while (i + 1 < k && rng[i].first.second == rng[i+1].first.first) {
                x += rng[i+1].second;
                rng[i].first.second = rng[i+1].first.second;
                i++;
            }
            ans.pb({rng[i].first, x});
        }
        else {
            ans.pb(rng[i]);
        }
    }

    
    sort( all(ans) , [](const  pair< pair<int ,int> , ll> &a , const  pair< pair<int ,int>, ll > &b){return a.second > b.second ; });

    ll y = 0 ;
    for (int i = 0; i < min((int)ans.size() , n); i++) {
        y += ans[i].second ;
    }

    cout <<y << '\n';


    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

    int t = 1;
 //   cin >> t;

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