    #include <bits/stdc++.h>
    using namespace std;
    typedef long long ll ;


    class Solution{
    public:

        int dp[501][501];
        
        bool palindrome(int i, int j, string &str){
            while(i<j){
                if(str[i] != str[j]){
                    return false;
                }
                i++;
                j--;
            }
            return true;
        }
    
        int solve(int i, int j, string &str){
            if(i==j)return 0;
            if(palindrome(i,j,str))return 0;
            if(dp[i][j] != -1)return dp[i][j];


            int ans = INT_MAX;
            
            for(int k = i; k <= j-1; k++){
                int mini = 1 + solve(i,k,str) + solve(k+1,j,str);
                ans = min(mini,ans);
            }

            return dp[i][j] = ans;
        }

        int palindromicPartition(string str)
        {
            memset(dp, -1, sizeof(dp));
            return solve(0, str.size() - 1, str);
        }
    };
//above one, only runs on InterviewBit
// do below one, runs on InterviewBit, Coding Ninja
// but no one runs on GFG and Leetcode, for them there is another soln which is not counting left part which is below
    // ------------------------------------------------------------------------------------------


    class Solution{
    public:

        int dp[501][501];
        
        bool palindrome(int i, int j, string &str){
            while(i<j){
                if(str[i] != str[j]){
                    return false;
                }
                i++;
                j--;
            }
            return true;
        }
    
        int solve(int i, int j, string &str){
            if(i==j)return 0;
            if(palindrome(i,j,str))return 0;
            if(dp[i][j] != -1)return dp[i][j];


            int ans = INT_MAX;
            
            for(int k = i; k <= j-1; k++){

                int left;
                if(dp[i][k] != -1)left = dp[i][k];
                else{
                    left = solve(i,k,str);
                    dp[i][k] = left;
                }
                int right;
                if(dp[k+1][j] != -1)right = dp[k+1][j];
                else{
                    right = solve(k+1,j,str);
                    dp[k+1][j] = right;
                }

                int mini = 1 + left + right;
                ans = min(mini,ans);
            }

            return dp[i][j] = ans;
        }

        int palindromicPartition(string str)
        {
            memset(dp, -1, sizeof(dp));
            return solve(0, str.size() - 1, str);
        }
    };

    //------------------------------fully accepted-----------------------------------------------

    class Solution{
    public:
        bool isPalindrome (string & s, int i, int j){
        while(i<j){
            if(s[i]!=s[j]) return false;
            i++; j--;
        }
        return true;
    }
    

    int solve (string & s, int i, int j, vector<int> & dp){    
        
        if(i>=j or isPalindrome(s, i, j)) return 0;
        
        if(dp[i]!=-1) return dp[i];
        
        int ans = INT_MAX;
        
        for(int k=i; k<j; k++){
            
            /* 
                Instead of writing below standard line
                We will recurse for only right part
                Only when left part turns out to be palindrome
				
				Reason : If left substring becomes palindrome then there is no need to partition it further 
				(which in turn reduces the number of recursive calls)
                
                int temp =  solve (s, i, k, dp, palindrome) + solve (s, k+1, j, dp, palindrome) + 1;
                
            */
            
            if(isPalindrome(s, i, k)){                         
                int temp = solve (s, k+1, j, dp) + 1;
                ans = min (ans, temp);
            }
        }
        
        return dp[i] = ans;
    }
    
    int minCut(string s) {
        int n = s.length();
        
        /* I've used 1D DP here becoz only one parameter is changing i.e. `i` */
        
        vector<int> dp (n+1, -1);   
            
        return solve (s, 0, n-1, dp);
    }
};