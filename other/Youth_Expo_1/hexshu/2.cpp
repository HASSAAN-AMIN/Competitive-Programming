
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

    unordered_map <char , int >  mp ;


    for (int i = 0; i < n; i++) {
        mp[s[i]]++;
    }

    int cnt = 0 ;

    for( auto u : mp){
        if(u.second%2)
            cnt++;
    }

    if( cnt > 1){
        cout << "NO SOLUTION" << '\n';
    }else{
        if( cnt == 1 ){
            char c ;   
            for( auto u : mp){
                if(u.second%2){
                    c = u.first ; 
                }
            }

         //   cout << "c  is : " << c << '\n';
            string a  = ""; 
            string b  = ""; 
            

            for( auto u : mp){
                if(u.second%2){
                    for (int i = 0; i < u.second/2; i++) {
                        a += u.first;
                    }
                    for (int i = 0; i   < u.second/2; i++) {
                        b += u.first;
                    }
                }else{
                    for (int i = 0; i < u.second/2; i++) {
                        a += u.first;
                    }
                    for (int i = 0; i   < u.second/2; i++) {
                        b += u.first;
                    }
                }
            }

            cout << a  << c ;
            reverse( b.begin() , b.end()); 
            cout << b ;




        }else{
            
            string a  = ""; 
            string b  = ""; 
            

            for( auto u : mp){
                if(u.second%2){
                    continue;
                }else{
                    for (int i = 0; i < u.second/2; i++) {
                        a += u.first;
                    }
                    for (int i = 0; i   < u.second/2; i++) {
                        b += u.first;
                    }
                }
            }

            cout << a ;
            reverse( b.begin() , b.end()); 
            cout << b ;

        }

    
    }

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
