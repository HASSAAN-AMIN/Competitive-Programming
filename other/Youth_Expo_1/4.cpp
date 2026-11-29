
/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>

#include <bits/stdc++.h>


using namespace std;



vector<vector<bool >> cov  ;

bool check( vector<vector<char>> &arr  , int i , int j ){
    
}

void foo( vector<vector<char>> &arr , long long ans  , int i , int j , int cnt){

    if( arr[i][j] == '*'){
        return false;
    }



}


void solve() {
    int n;
    cin >> n;

    vector<vector<char>>   arr( n , vector<char>(n) );  


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j]; 
        }

    }

    long long ans=  0 ;


    int cnt  =  0;

    foo(  arr , ans ,   0  ,  0  , cnt); 


    cout << ans << '\n';


    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
