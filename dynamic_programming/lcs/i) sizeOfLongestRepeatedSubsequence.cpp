#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/longest-repeating-subsequence2004/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card


// logic 
// create new string s2 = s1
//i!=j extra condition for this qn remaining is sizeOfLCS

class Solution {
    public:
    
    int dp[1001][1001];
    
    int LongestRepeatingSubsequence(string s1){
        string s2 = s1;
        memset(dp, -1, sizeof(dp));
        int m = s1.size();
        int n = s2.size();
        
        for(int i = 0; i < m+1; i++) dp[i][0] = 0;
        for(int i = 0; i < n+1; i++) dp[0][i] = 0;

        for(int i = 1; i < m+1; i++){
            for(int j = 1; j < n+1; j++){
                if(i != j && s1[i-1] == s2[j-1]){ 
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