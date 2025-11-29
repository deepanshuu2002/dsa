#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


class Solution{

	public:
	long long getAns(int n, int arr[], int sum,vector<vector<int>>&dp){
        if (n == 0) {
            return (sum == 0) ? 1 : 0;
        }
        if(dp[n][sum] != -1)return dp[n][sum];
        
        if(sum >= arr[n-1]){
            return dp[n][sum] = (getAns(n-1,arr,sum-arr[n-1], dp)%int(1e9+7) + getAns(n-1,arr,sum, dp)%int(1e9+7) )%int(1e9+7); 
        }
        return dp[n][sum] = getAns(n-1,arr,sum, dp)%int(1e9+7);
        
    }
	int perfectSum(int arr[], int n, int sum)
	{
        int m = 1e9 + 7;
        vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
        long long ans = getAns(n,arr,sum,dp)%m;
        
        return ans;
	}
};
