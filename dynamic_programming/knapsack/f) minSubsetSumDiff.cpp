#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

//https://www.geeksforgeeks.org/problems/minimum-sum-partition3317/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card

class Solution{

  public:
	int minDifference(int arr[], int n)  { 
	    int sum = 0;
	    for(int i = 0; i < n; i++)sum+=arr[i];
	   
	    int dp[n+1][sum+1];
	    memset(dp,-1,sizeof(dp));
	    
	    for(int i = 0; i < sum+1; i++) dp[0][i] = 0;
	    for(int i = 0; i < n+1; i++) dp[i][0] = 1;
	    
	    for(int i = 1; i < n+1; i++){
	        for(int j = 0; j < sum+1; j++){
                
                if(j >= arr[i-1]){
                    dp[i][j] = dp[i-1][j-arr[i-1]] + dp[i-1][j];
                } 
                else{
                    dp[i][j] = dp[i-1][j];
                }
	        }
	    }
	    vector<int>v;
	    for(int i = 0; i < sum + 1; i++){
	        if(dp[n][i] != 0){
	            v.push_back(i);
	           // cout<<" "<<v.back()<<" ";
	        }
	    }
	    int ans = INT_MAX;
	    for(int i = 0; i < v.size(); i++){
	        ans = min(ans, abs(sum - 2*v[i]));
	        
	    }
	    
	    return ans;
	        
	    
	} 
};