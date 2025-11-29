#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/coin-change2448/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card

class Solution {
  public:
  long long dp[1001][1001];

//memoization
  long long getAns(int n, int coins[], int sum){
        // if (n == 0) {
        //     return (sum == 0) ? 1 : 0;
        // }
        if(sum == 0)return 1; // since coins[i] is not having zero acc to qn therefore this otherwise above
        if(n == 0)return 0;
        if(dp[n][sum] != -1)return dp[n][sum];
        
        if(sum >= coins[n-1]){
            return dp[n][sum] = getAns(n,coins,sum-coins[n-1]) + getAns(n-1,coins,sum); 
        }
        return dp[n][sum] = getAns(n-1,coins,sum);
        
    }
    long long int count(int coins[], int n, int sum) {
        memset(dp,-1,sizeof(dp));
        return getAns(n,coins,sum);
    }


//tabulation
    long long int count(int coins[], int n, int sum) {


         memset(dp, 0, sizeof(dp));
      for(int i = 0; i < sum+1; i++)dp[0][i] = 0;
      for(int i = 0; i < n+1; i++)dp[i][0] = 1;

      for(int i = 1; i < n+1; i++){
          for(int j = 1; j < sum+1; j++){
            if(j >= coins[i-1]){
              dp[i][j] = (dp[i][j-coins[i-1]] + dp[i-1][j]);

            }
            else dp[i][j] = dp[i-1][j];
          }
        }

      return dp[n][sum];
    }
};