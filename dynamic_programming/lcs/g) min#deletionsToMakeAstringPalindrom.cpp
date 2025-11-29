#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/minimum-number-of-deletions4610/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card


// logic
// ans = length of s1  - longestPalindromicSubsequence

// same ans for minm #insertions to make a string palindrome


int dp[1001][1001];  
int minDeletions(string s1, int n) { 
    memset(dp, -1, sizeof(dp));
        string s2 = s1;
        reverse(s2.begin(),s2.end());
        int m = s1.size();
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

        return m - dp[m][n];
}