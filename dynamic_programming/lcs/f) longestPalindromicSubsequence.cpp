#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/longest-palindromic-subsequence-1612327878/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card

// logic
// given one string
// make second string => reverse of given string
// then lcs of both will the answer

// for a qn like also print the  longestPalindromicSubSequence, print like printLCS


class Solution{
  public:
  
    int dp[1001][1001];   
    
    int longestPalinSubseq(string s1) {
        memset(dp, -1, sizeof(dp));
        string s2 = s1;
        reverse(s2.begin(),s2.end());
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