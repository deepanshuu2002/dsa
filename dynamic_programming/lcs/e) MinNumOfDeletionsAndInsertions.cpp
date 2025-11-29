#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/minimum-number-of-deletions-and-insertions0209/1

// minimum  no. of insertions and deletions to transform s1 => s2

// logic
// --first find lcs, it will help in reducing operations
// #deletions = s1 size - lcs
// #insertions = s2 size - lcs



class Solution{

	public:

        int dp[1001][1001];

        int minOperations(string s1, string s2) 
        { 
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
            int lcs = dp[m][n];
            int deletions = m - lcs;
            int insertions = n - lcs;

            return deletions + insertions;

            
        } 
};