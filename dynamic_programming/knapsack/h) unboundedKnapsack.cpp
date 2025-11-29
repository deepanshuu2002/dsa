#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


// https://www.geeksforgeeks.org/problems/knapsack-with-duplicate-items4201/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card


class Solution{
public:
// tabulation
    int knapSack(int N, int W, int val[], int wt[]){
        int dp[N+1][W+1];
        memset(dp, 0, sizeof(dp));
        for(int i = 0; i < N+1; i++)dp[i][0] = 0;
        for(int i = 0; i < W+1; i++)dp[0][W] = 0;

        for(int i = 1; i < N+1; i++){
            for(int j = 1; j < W+1; j++){
                if(j >= wt[i-1]){
                    dp[i][j] = max(dp[i][j-wt[i-1]] + val[i-1],dp[i-1][j]);
                }
                else dp[i][j] = dp[i-1][j];
            }
        }
        return dp[N][W];
    }

// memoization

// int dp[1001][1001];
//     int ks(int W, int wt[], int val[],int n){

//         if(n == 0 || W == 0)return 0;

//         if(dp[n][W] != -1)return dp[n][W];

//         if(wt[n-1]<=W){
//           return dp[n][W] = max(ks(W-wt[n-1],wt,val,n)+val[n-1],ks(W,wt,val,n-1));          
//         }
//         return dp[n][W] = ks(W,wt,val,n-1);
//     }
//     int knapSack(int N, int W, int val[], int wt[])
//     {
//         memset(dp,-1,sizeof(dp));
//         int size = N;

//         int ans = ks(W,wt,val,size);
        

//         return ans;
//     }

};