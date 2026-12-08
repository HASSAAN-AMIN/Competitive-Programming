
/* 
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ   
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
// #include <iostream>
// #include<vector>
// #include<algorithm>

#include <bits/stdc++.h>

using namespace std;


void solve() {

    int n;
    long long x;
    cin >> n >> x;

    vector<long long> brr(n);
    for (int i = 0; i < n; i++) {
        cin >> brr[i];
    }

    vector<pair<int, long long>> dp(1 << n);

    dp[0] = {1, 0};

    for (int i = 1; i < (1 << n); i++) {
        dp[i] = {n + 1, 0};
    }

    for (int mm = 0; mm < (1 << n); mm++) {

        for (int i = 0; i < n; i++) {

            if (!((mm >> i) & 1)) {

                int u = mm | (1 << i);

                int v;

                long long msk;

                if (dp[mm].second + brr[i] <= x) {
                    v = dp[mm].first;
                    msk = dp[mm].second + brr[i];
                }else {
                    v = dp[mm].first + 1;
                    msk = brr[i];
                }

                if (v < dp[u].first) {
                    dp[u] = {v, msk};
                }else if (v == dp[u].first) {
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
