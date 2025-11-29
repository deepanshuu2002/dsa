#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution{   
public:
    
    // top down approach
    // int dp[101][10001];

    // bool ks(vector<int>&arr, int sum,int n){
        
    //   if(sum == 0) return true;
       
    //   if(n == arr.size()) return false;
       
    //   if(dp[n][sum] != -1)return dp[n][sum];
       
    //   if(sum >= arr[n]){
    //       return dp[n][sum] = (ks(arr,sum - arr[n],n+1) || ks(arr,sum,n+1));
    //   }
    //   return dp[n][sum] = ks(arr,sum, n + 1);
       
        
    // }
    // bool isSubsetSum(vector<int>arr, int sum){
    //   memset(dp, -1, sizeof(dp));
    //   return ks(arr,sum,0);
    // }
    
    
    // bottom up approach
    int dp[101][10001];
    bool isSubsetSum(vector<int>arr, int sum){
       
    //   memset(dp, -1, sizeof(dp));
       
       
       for(int i = 0; i < 10001; i++) dp[0][i] = 0;
       for(int i = 0; i < 101; i++) dp[i][0] = 1;
       
       for(int i = 1; i < arr.size() + 1; i++){
           for(int j = 1; j < sum + 1; j++){
               if(j >= arr[i-1]){
                   dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j];
               }
               
               else{
                   dp[i][j] = dp[i-1][j];
               }
           }
       }
       return dp[arr.size()][sum];
        
    }
};




