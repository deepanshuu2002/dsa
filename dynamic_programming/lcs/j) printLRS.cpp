#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;



class Solution {
    public:
    
    int dp[1001][1001];
    
    string printLongestRepeatingSubsequence(string s1){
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

        string ans = "";
        int i = m, j = n;
        while (i > 0 && j > 0) {
            // If characters match and are not at the same index
            if (i != j && s1[i - 1] == s2[j - 1]) {
                ans.push_back(s1[i - 1]);  // Add this character to the LRS
                i--;
                j--;
            } 
            // Move in the direction of the larger value
            else if (dp[i - 1][j] > dp[i][j - 1]) {
                i--;
            } else {
                j--;
            }
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};        
       
