#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://leetcode.com/problems/shortest-common-supersequence/description/


// logic 
// we are doing same like printLCS but in printLCS we are storing in ans when we are getting equal charater otherwise we are going reverse towards max(top,left)
// but in this we are storing even when we move towards max(top,left)
// and after it we will check if i > 0 or j > 0 because in this qn we are merging the string (so, s1= "ac" and s2 = "" we will consider "ac" also in ans) but in lcs we have to only find commonsubseq so if an index of string getiing zero we will stop there 


class Solution {
public:

    int dp[1001][1001];

    string shortestCommonSupersequence(string s1, string s2) {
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

        string ans = "";

        int i = m;
        int j = n;

        while(i > 0 && j > 0){
                if(s1[i-1] == s2[j-1]){
                    ans.push_back(s1[i-1]);
                    i--;
                    j--;
                }
                else{
                    if(dp[i-1][j] > dp[i][j-1]){
                        ans.push_back(s1[i-1]);
                        i--;
                    }else{
                        ans.push_back(s2[j-1]);
                        j--;
                    }
                }
        }

        if(i>0){
            while(i>0){
                ans.push_back(s1[i-1]);
                i--;
            }
        }
        else{
            while (j>0){    
                ans.push_back(s2[j-1]);
                j--;
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};