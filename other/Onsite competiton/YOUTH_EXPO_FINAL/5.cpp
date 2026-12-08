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
    
    vector<string> table;
    for(int i= 0; i < n; i++)
    {
        string s; cin>>s;
        table.push_back(s);
    } 
    int endx, endy;
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) if(table[i][j] == 'B'){
        endx = i; endy = j; break;
    }
    int startx, starty;
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) if(table[i][j] == 'A'){
        startx = i; starty = j; break;
    }
    queue<pair<int, int>> q;
    vector<vector<bool>> visited(n, vector<bool>(m, 0));
    vector<vector<char>> path(n, vector<char>(m, '.'));
    bool found = false;
    q.push({startx, starty});
    visited[startx][starty] = true;
    while(!q.empty()){

        pair<int, int> curr = q.front();
        q.pop();
        int x = curr.first, y = curr.second;
       // cout<<x<<" "<<y<<endl;
        if(x == endx && y == endy){
            //Path found
            found = true;
            //path[x+1][y] = 'D';
            break;
        }
        //if(visited[x][y]) continue;
        if(x > 0 && visited[x-1][y] ==  false &&( table[x-1][y]== '.' ||  table[x-1][y]== 'B'  )){
            q.push({x-1, y});
            visited[x-1][y] = true;
            path[x-1][y] = 'U';
        } if(x + 1 < n && visited[x+1][y] == false && ( table[x+1][y]== '.' ||  table[x+1][y]== 'B'  )){
            q.push({x+1, y});
            visited[x+1][y] = true;
            path[x+1][y] = 'D';
        } if(y + 1 < m && visited[x][y+1] == false&& ( table[x][y+1]== '.' ||  table[x][y+1]== 'B'  )){
            q.push({x, y+1});
            visited[x][y + 1] = true;
            path[x][y+1] = 'R';
        } if(y > 0 && visited[x][y-1] == false && ( table[x][y-1]== '.' ||  table[x][y-1]== 'B'  )){
            q.push({x, y-1});
            visited[x][y-1] = true;
            path[x][y-1] = 'L';
        }
    } 
    if(found){
        cout<<"YES\n";
        string ans;
        while(table[endx][endy] != 'A'){
            if(path[endx][endy] == 'L'){
                ans.push_back(path[endx][endy]);
                endy++;
            }else if (path[endx][endy] == 'R'){
                ans.push_back(path[endx][endy]);
                endy--;
            }else if (path[endx][endy] == 'D'){

                ans.push_back(path[endx][endy]);
                endx--;
            }else if (path[endx][endy] == 'U')
            {
                ans.push_back(path[endx][endy]);
                endx++;
            }
        }
        reverse(all(ans)); 
        cout <<ans.size()<< '\n';
        cout<<ans<<'\n';
    }else{
        cout<<"NO\n";
    }

    // for(int i = 0; i < n; i ++){
    //     for(int j = 0; j < m; j++)
    //     {
    //         cout<<path[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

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