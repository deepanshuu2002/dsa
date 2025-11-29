#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/shortest-common-supersequence0322/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card


// find length of shortest common supersequence of two strings

// logic
//--find common between them which is lcs 
//--then s1 length + s2 length - lcs => m + n - lcs

class Solution
{
    public:
        
        int dp[1001][1001];

    int shortestCommonSupersequence(string s1, string s2, int m, int n)
    {
         memset(dp, -1, sizeof(dp));
        m = s1.size();
        n = s2.size();
        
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

        return m + n - dp[m][n];
    }
};