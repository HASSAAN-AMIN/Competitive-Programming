/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

int knapsack(int wei, vector<int>& val, vector<int>& wt) {
    int n = val.size();
    vector<int> dp(wei+1, 0);

    for (int i = 0; i < n; i++) {
        for (int w = wei; w >= wt[i]; w--) {
            dp[w] = max(dp[w], val[i] + dp[w-wt[i]]);
        }
    }

    return dp[wei];
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int w   = 5 ;

    vector<int > val = {10, 40, 30, 50}; 
    vector<int > wt  = {5,   4,  2,  3} ; 


    cout << knapsack( w , val , wt ) << '\n'; 

    return 0;
}