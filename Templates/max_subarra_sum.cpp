/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

long long kadane( vector<int> &arr){
    long long ans = arr[0] ;
    long long cur = arr[0] ;
    int n = arr.size(); 
    for( int i = 1 ; i < n ; i++){
        long long x = arr[i] ; 
        cur = max( x , x + cur) ;
        ans = max( ans , cur) ;
    }

    return ans ; 
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);



    vector<int> arr = {-2,1,-3,4,-1,2,1,-5,4} ;
    // ans is 6;

    long long  ans  = kadane(arr );

    cout << ans << '\n'; 


    return 0;
}