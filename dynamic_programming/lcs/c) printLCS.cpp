#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


// https://www.naukri.com/code360/problems/print-longest-common-subsequence_8416383?leftPanelTabValue=SUBMISSION

// steps
// --first make the table using lcsCount method
// --then traverse through the table from right bottom corner to previous (means reverse the steps) 
// --if at i and j indexes both s1[i] and s2[j] are same then we will go to diagonally above by doing i-- and j--
// --else top or left whichever table value is greater we will go towards that direction
// --repeat above steps untill we get the answer
//reverse the answer string 


    
    int dp[1001][1001];
    
    string findLCS(int n, int m,string &s1, string &s2){
		

        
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
                        i--;
                    }else{
                        j--;
                    }
                }
            
        }
        
        reverse(ans.begin(),ans.end());
        return ans;
    }