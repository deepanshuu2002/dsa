#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
  int t = 1;
  cin >> t;
  while(t--){
    
  }
  
}

vector<vector<int>> dp;
int solve(int n, int j, vector<vector<int>> &points){
    if(n == 0) return 0;
    if(dp[n][j] != -1)return dp[n][j];
    // int first = INT_MIN;
    // int second = INT_MIN;
    // int third = INT_MIN;
    if(j == 0){
        return dp[n][j] = points[n][0]+max(solve(n-1,1,points),solve(n-1,2,points));
    }
    else if(j == 1){
        return dp[n][j]  = points[n][1]+max(solve(n-1,0,points),solve(n-1,2,points));
    }
    else return dp[n][j]  = points[n][2]+max(solve(n-1,0,points),solve(n-1,1,points));

}
int ninjaTraining(int n, vector<vector<int>> &points)
{   
    dp.assign(n,vector<int>(3,-1));
    dp[0][0] = solve(n-1,0,points);
    dp[0][1] = solve(n-1,1,points);
    dp[0][2] = solve(n-1,2,points);
    return max({dp[0][0],dp[0][1],dp[0][2]});

}