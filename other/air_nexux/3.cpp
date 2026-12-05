/*
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
    In the name of Allah, the Most Gracious, the Most Merciful.
*/

#include <bits/stdc++.h>

using namespace std;

using ll = long long;

using pii = pair<int, int>;
using pll = pair<ll, ll>;


#define pb push_back


const ll LINF = 4'000'000'000'000'000'000LL; // 4e18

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
        // u and v are station 
        // and w is weight
        g[u].pb({v, w});
        g[v].pb({u, w});
    }


    // start  destination and blocke
    int s, d, k;
    cin >> s >> d >> k;


    // which of those are closed
    vector<char> closed(n + 1, 0);
    for (int i = 0; i < k; i++) {
        int x;
        cin >> x;
        closed[x] = 1;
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
            if (closed[v]) 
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

    int t = 1;

    while (t--) {
        solve();
    }


    return 0;
}