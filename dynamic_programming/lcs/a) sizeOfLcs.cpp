#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


// https://leetcode.com/problems/longest-common-subsequence/

//to get size of LCS



//memoization

class Solution {
public:

    int dp[1001][1001];

    int LcsCount(string &s1, string &s2, int m, int n){
        
        if(m == 0 || n == 0) return 0;

        if(dp[m][n] != -1) return dp[m][n];
        
        if(s1[m-1] == s2[n-1]){
            return dp[m][n] = 1 + LcsCount(s1,s2,m-1,n-1);
        }
        else{
            return dp[m][n] = max(LcsCount(s1,s2,m-1,n),LcsCount(s1,s2,m,n-1));
        }
    }

    int longestCommonSubsequence(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        int m = s1.size();
        int n = s2.size();
        return LcsCount(s1,s2,m,n);
    }
};



//tabulation
class Solution {
    public:
    
    int dp[1001][1001];
    
    int longestCommonSubsequence(string s1, string s2) {
        
        memset(dp, -1, sizeof(dp));
        int m = s1.size();
        int n = s2.size();
        
        for(int i = 0; i < m+1; i++) dp[i][0] = 0;
        for(int i = 0; i < n+1; i++) dp[0][i] = 0;

        for(int i = 1; i < m+1; i++){
            for(int j = 1; j < n+1; j++){
                if(s1[i-1] == s2[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else{
                    dp[i][j] = max(dp[i][j-1],dp[i-1][j]);
                }
            }
        }

        return dp[m][n];


    }
};