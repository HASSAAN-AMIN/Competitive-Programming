
/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>

#include <bits/stdc++.h>


using namespace std;

const long long MOD =  1e9 + 7 ;


    int n;


// void foo(  vector<vector<char>>  &arr , long long &ans , int i  , int j){



//     if( i >= n ||  j >= n ){
//         return;
//     }
//     if( arr[i][j] == '*'){
//         return;
//     }
    
//     if( (i == n-1) && (j == n-1) && (arr[i][j] == '.')){
//         ans++;
//         ans %= MOD; 
//         return;
//     } 


    
//     if( i+1  < n)
//         foo(  arr, ans , i+1 , j);

//     if( j+1  < n)
//         foo(  arr, ans , i , j+1);

//     return ;
// }


void foo(  vector<vector<int>> &dp , vector<vector<char>>  &arr ,int i  , int j){



    if( arr[i][j] == '*'){
        dp[i][j] = 0;
        return;
    }

    dp[i][j] += dp[i-1][j];
    dp[i][j] += dp[i][j-1];


    if( i+1  < n)
    foo( dp , arr , i+1 , j ) ;

    if( j+1  < n)
    foo( dp , arr , i , j+1 ) ;

    // if( i >= n ||  j >= n ){
    //     return;
    // }
    // if( arr[i][j] == '*'){
    //     return;
    // }
    
    // if( (i == n-1) && (j == n-1) && (arr[i][j] == '.')){
    //     ans++;
    //     ans %= MOD; 
    //     return;
    // } 


    return ;
}

void solve() {
    cin >> n;

    vector<vector<char>>   arr( n , vector<char>(n) );  


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j]; 
        }
    }


    vector<vector<int>> dp( n +1  , vector<int>(n+1 , 0 ) );  


    if( arr[0][0] == '.')
        dp[1][1] = 1 ;


    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {


            if( arr[i-1][j-1] == '*'){
                dp[i][j] = 0;
                continue;
            }
            dp[i][j] += dp[i-1][j];
            dp[i][j] += dp[i][j-1];
            dp[i][j] %= MOD ;
        }
    }
    cout <<dp[n][n] %MOD; 

    // long long ans = 0 ;
    // foo( dp , arr , 0 , 0 ) ;

    // cout << ans << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
   // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
