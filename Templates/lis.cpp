/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

int lis( vector<int> &arr){
    int ans=  0 ;

    int n = arr.size() ;
    vector<int> dp( n , 1) ;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if( arr[j] < arr[i]){
                dp[i] = max( dp[i] ,  dp[j] + 1 ) ; 
            }
        }
        ans = max( ans , dp[i]) ;
    }

    return ans ;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> arr =  {10,9,2,5,3,7,101,18} ;
    
    int ans =  lis( arr) ;
    cout << ans << '\n';

    
    return 0;

}