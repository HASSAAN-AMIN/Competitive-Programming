
/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>

#include <bits/stdc++.h>

using namespace std;

// long long  foo( vector<int> &arr , int t){

//     int a = 0 ;
//     int b = 0 ;
//     int x  =0  ;

//     while( b < arr.size() && a+ arr[b] <= t){
//         a += arr[b++];
//     }

//     if( b == arr.size())
//         return a;

//     int m = *max_element(arr.begin()  ,arr.end());

//     vector<int> u  ,v(2*m , -1 );


//     v[a+m-t] = b;

//     for (int i = b; i < arr.size(); i++) {
//         u = v;
//      //   v[x+arr[i]] = max( v[x+arr[i]] , u[x]); 


//         for (x = 0; x < m; x++) {
//             v[x+arr[i]] = max(v[x+arr[i]] , u[x]);
//         }
//         for ( x = 2*m; --x > m ; ) {
//             for (int j = max(0 , u[x]); j < v[x] ;j++) {
//                 v[x-arr[j]] = max( v[x-arr[j]] ,  j );
//             }
//         }

//     }


//     for (a = t; v[a+m-t] < 0 ; a--) ;    
    
//     return a;
// }

void solve() {

    int n;
    long long x;
    cin >> n >> x;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<pair<int, long long>> dp(1 << n);

    dp[0] = {1, 0};

    for (int i = 1; i < (1 << n); i++) {
        dp[i] = {n + 1, 0};
    }

    for (int mask = 0; mask < (1 << n); mask++) {

        for (int i = 0; i < n; i++) {

            if (!((mask >> i) & 1)) {

                int u = mask | (1 << i);

                int v;
                long long msk;

                if (dp[mask].second + arr[i] <= x) {
                    v = dp[mask].first;
                    msk = dp[mask].second + arr[i];
                } 
                else {
                    v = dp[mask].first + 1;
                    msk = arr[i];
                }

                if (v < dp[u].first) {
                    dp[u] = {v, msk};
                } 
                else if (v == dp[u].first) {
                    if (msk < dp[u].second) {
                        dp[u] = {v, msk};
                    }
                }
            }
        }
    }

    cout << dp[(1 << n) - 1].first << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
  //  cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
