#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


// https://leetcode.com/problems/coin-change/

// minm no of coins needed to make equal to given sum(infinite coins)

class Solution {
public:
    int coinChange(vector<int>& coins, int sum) {
        int n = coins.size();
        int dp[n+1][sum+1];

        memset(dp, -1, sizeof(dp));

        for(int i = 0; i < sum+1; i++)dp[0][i] = int(1e9);
        for(int i = 0; i < n+1; i++)dp[i][0] = 0;

        for(int i = 1; i < n+1; i++){
            for(int j = 0; j < sum+1; j++){
                if(j >= coins[i-1]){
                    dp[i][j] = min(dp[i][j-coins[i-1]] + 1, dp[i-1][j]);
                }
                else dp[i][j] = dp[i-1][j];
            }
        }

        return dp[n][sum] >= int(1e9) ? -1 : dp[n][sum];


    }
};