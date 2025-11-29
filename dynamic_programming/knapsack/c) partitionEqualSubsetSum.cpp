#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution{
public:

//top down

    // bool getAns(int n, int arr[], int sum,vector<vector<int>>&dp){
    //     if(n == 0)return false;
    //     if(sum == 0)return true;
    //     if(dp[n][sum] != -1)return dp[n][sum];
        
    //     if(sum >= arr[n-1]){
    //         return dp[n][sum] = (getAns(n-1,arr,sum-arr[n-1], dp)|| getAns(n-1,arr,sum, dp) ); 
    //     }
    //     return dp[n][sum] = getAns(n-1,arr,sum, dp);
        
    // }
    // int equalPartition(int N, int arr[])
    // {
    //     int total = 0;
    //     for(int i = 0; i < N; i++){
    //         total += arr[i];
    //     }
    //     if(total %2 ==1)return 0;
    //     int sum = total / 2;
    //     vector<vector<int>>dp(N+1,vector<int>(sum+1,-1));
        
    //     return getAns(N,arr,sum,dp);
        
    // }
    
    
    // tabulation 
    int equalPartition(int N, int arr[]){     
        
        int total = 0;
        for(int i = 0; i < N; i++){
            total += arr[i];
        }
        if(total %2 ==1)return 0;
        int sum = total / 2;
        vector<vector<int>>dp(N+1,vector<int>(sum+1,-1));
        for(int i = 0; i < N + 1; i++){
            for(int j = 0; j < sum + 1; j++){
                if(i == 0) dp[i][j] = 0;
                if(j == 0) dp[i][j] = 1;
            }
        }
        
        for(int i = 1; i < N + 1; i++){
            for(int j = 1; j < sum + 1; j++){
                if(j >= arr[i-1]){
                    dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j];
                }
                else{
                    dp[i][j] = dp[i-1][j];
                }
                
            }
            
        }
            return dp[N][sum];
        
        
    }
};