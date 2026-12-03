/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>
 
#include <bits/stdc++.h>
 
using namespace std;
 
//CYE2026-SP
 
void solve() {
   
    string s;
    cin >> s;
 
    int n = s.size(); 
    char c  = 'a' ;
 
    int cnt  = 0 ;
    for (int i = 0; i < s.size(); i++) {
        if( s[i] != 'A' && s[i] != 'C' && s[i] != 'G' && s[i] != 'T' )
            continue;
        int ans = 0  ;
        int  j= i ;
        //for (int j = i; j < n; j++) {
        while( j < n &&  s[i] == s[j]){
            ans++;
            j++;
        }
            i = j -1 ;
                    //}
 
        cnt= max( ans , cnt);
    }
    cout <<  cnt << '\n';
    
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