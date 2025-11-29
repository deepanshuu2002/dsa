#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution{

	public:
	
    long long getAns(int n, int arr[], int sum, vector<vector<int>>& dp) {
        int mod = 1e9 + 7;

        // Base cases
        if (n == 0) {
            return (sum == 0) ? 1 : 0;
        }

        if (dp[n][sum] != -1) return dp[n][sum];

        // If the current element can be included
        if (sum >= arr[n-1]) {
          return dp[n][sum] = (getAns(n-1, arr, sum-arr[n-1], dp) + getAns(n-1, arr, sum, dp)) % mod;
        } else {
          return dp[n][sum] = getAns(n-1, arr, sum, dp) % mod;
        }

        return dp[n][sum];
    }

    int perfectSum(int arr[], int n, int sum) {
        int mod = 1e9 + 7;
        vector<vector<int>> dp(n+1, vector<int>(sum+1, -1));
        long long ans = getAns(n, arr, sum, dp);

        return ans % mod;
    }
	  
};

