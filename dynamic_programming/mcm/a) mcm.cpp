#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

//https://www.geeksforgeeks.org/problems/matrix-chain-multiplication0303/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card


// logic
// https://www.youtube.com/watch?v=vRVfmbCFW7Y

class Solution{
public:

int dp[101][101];
    
    int solve(int i, int j,int * arr){
       
       if(i == j) return 0;
       
       if(dp[i][j] != -1) return dp[i][j];
       long long mini = INT_MAX;
        
        for(int k = i; k <= j - 1; k++){
            
            long long steps = 1LL * arr[i-1] * arr[k] * arr[j] + solve(i,k,arr) + solve(k+1,j,arr);
            
            if(steps < mini) mini = steps;
            
        }
        
         
            return dp[i][j] = mini;
    }
    
    int matrixMultiplication(int n, int arr[])
    {
        memset(dp, -1, sizeof(dp));
        return solve(1,n-1,arr);
    }
};