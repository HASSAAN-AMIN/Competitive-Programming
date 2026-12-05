/*
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
    In the name of Allah, the Most Gracious, the Most Merciful.
*/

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


//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
////////////////////// main code below ////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////

void solve() {

    int n, m;
    cin >> n >> m;


    // adjancey list for graph input
    vector<vector<pii>> g(n + 1);


    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].pb({v, w});
        g[v].pb({u, w});
    }


    // start  destination and blocke
    int s, d, k;
    cin >> s >> d >> k;


    // closed
    vector<char> cl(n + 1, 0);
    for (int i = 0; i < k; i++) {
        int x;
        cin >> x;
        cl[x] = 1;
    }

    vector<ll> dis(n + 1, LINF);

    // for dijsktra
    priority_queue<pll, vector<pll>, greater<pll>> pq;

    dis[s] = 0;

    // start edge push
    pq.push({0, s});

    while (!pq.empty()) {  // until there is smth in the priority queue keep checing

        auto [du, u] = pq.top(); // the current

        pq.pop(); // pop the current one

        // if this distance is worse 
        if (du > dis[u])  
            continue;

        if (u == d) // if we reach the destination   
            break;

        for (auto [v, w] : g[u]) { //else wise check all neigoorus
            if (cl[v]) 
                continue;
            if (chmin(dis[v], du + w)) // choose the minimum one and push that in the queeu
                pq.push({dis[v], v});
        }
    }
    // if the dist is linf it means it wasnt every eligible to reache there we say  -1
    if(dis[d] == LINF){
        cout << -1 << '\n';
    }else{
        cout << dis[d] << '\n' ;
    }

}



//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
////////////////////// main code above ////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    auto start = chrono::steady_clock::now();
#endif

    int t = 1;
//     cin >> t;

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