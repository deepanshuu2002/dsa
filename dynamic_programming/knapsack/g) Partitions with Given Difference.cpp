// count number of subset partitions with given difference

#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


class Solution {
  public:
    int countPartitions(int n, int d, vector<int>& arr) {
       
      
       //{logic
        // s1 + s2 = sum
        // s1 - s2 = diff
      // =>s1 = (sum+diff)/2
        // we have to count no. of s1 subsets}

        long long sum = 0;
        int m = 1e9 + 7;
        for(int i = 0; i < n; i++){
          sum += arr[i];
        }

        long long s1 = 1LL*(sum+d)/2;

        if ((sum + d) % 2 != 0 || sum < d) {
            return 0;
        }
        
        //  not running with this---------------------------------------------|
                                                                          
        // int dp[n+1][s1+1];
        // for(int i = 0; i < n+1; i++){
        //   for(int j = 0; j < s1+1; j++){
        //       dp[i][j] = 0;
        //   }
            
        // }
        // dp[0][0] = 1;----------------------------
        
        
        vector<vector<int>> dp(n + 1, vector<int>(s1 + 1, 0));
        dp[0][0] = 1;

        for(int i = 1; i < n+1; i++){
          for(int j = 0; j < s1+1; j++){
            if(j >= arr[i-1]){
              dp[i][j] = (dp[i-1][j-arr[i-1]] + dp[i-1][j])%m;

            }
            else dp[i][j] = dp[i-1][j];
          }
        }

        return dp[n][s1];

    }
};

class Solution {
public:
    int findTargetSumWays(vector<int>& arr, int d) {
         long long sum = 0;
         int n = arr.size();
        int m = 1e9 + 7;
        for(int i = 0; i < n; i++){
          sum += arr[i];
        }

        long long s1 = 1LL*(sum+d)/2;

        if ((sum + d) % 2 != 0 || sum < d) {
            return 0;
        }
        
        //  not running with this on gfg---------------------------------------------|
                                                                          
        // int dp[n+1][s1+1];
        // for(int i = 0; i < n+1; i++){
        //   for(int j = 0; j < s1+1; j++){
        //       dp[i][j] = 0;
        //   }
            
        // }
        // dp[0][0] = 1;----------------------------
        
        
        vector<vector<int>> dp(n + 1, vector<int>(s1 + 1, 0));
        dp[0][0] = 1;

        for(int i = 1; i < n+1; i++){
          for(int j = 0; j < s1+1; j++){
            if(j >= arr[i-1]){
              dp[i][j] = (dp[i-1][j-arr[i-1]] + dp[i-1][j])%m;

            }
            else dp[i][j] = dp[i-1][j];
          }
        }

        return dp[n][s1];
    }
};