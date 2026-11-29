
/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>

#include <bits/stdc++.h>

using namespace std;


// void foo( int  n , int fr , int mi , int to){

//     if( n == 0)
//         return ;

    
//     foo(n-1 , fr ,to , mi ) ;

//     cout << fr << ' ' << to <<'\n';

//     cout << fr << ' ' << to <<'\n';

//     foo( n-1, to , fr , mi ) ;
// }



void foo(int n, int fr, int to, int mid) {
    if (n == 1) {
        cout << fr << ' ' << to << '\n';

        return;
    }

    foo(n - 1, fr, mid, to);

cout << fr << ' ' << to << '\n';
        

    foo(n - 1, mid, to, fr);
}


void solve() {
    int n;
    cin >> n;


    cout << (1 << n) -1 << '\n'; 

    vector<pair<int ,int>> arr;

    foo( n  , 1 , 3 , 2  );




    cout << '\n';


    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
