#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;



int dp[1001][1001];
class Solution {
  public:
  

    int ks(int W, vector<int>& wt, vector<int>& val,int n,int size){

        if(n == size || W == 0)return 0;

        if(dp[n][W] != -1)return dp[n][W];

        if(wt[n]<=W){
           return dp[n][W] = max(ks(W-wt[n],wt,val,n+1,size)+val[n],ks(W,wt,val,n+1,size));          
        }
        return dp[n][W] = ks(W,wt,val,n+1,size);
    }

    // Function to return max value that can be put in knapsack of capacity W.
    int knapSack(int W, vector<int>& wt, vector<int>& val) {
        memset(dp,-1,sizeof(dp));
        int size = val.size();

        int ans = ks(W,wt,val,0,size);
        

        return ans;
        

    }
    
};