#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


//memoisation
int dp[1001][1001];
int mod = 1e9 + 7;
int noOfLcs(int m,int n,string &str, string &sub){
    if(n == 0)return 1;
	if(m == 0 )return 0;
	if(dp[m][n] != -1)return dp[m][n];
	if(str[m-1] == sub[n-1]){
		return dp[m][n] = (noOfLcs(m-1,n-1,str,sub) + noOfLcs(m-1,n,str,sub))% mod;
	}
	else{
		return dp[m][n] = noOfLcs(m-1,n,str,sub);
	}


}

int distinctSubsequences(string &str, string &sub)
{
	int m = str.size();
	int n = sub.size();
	memset(dp, -1, sizeof(dp));
	return noOfLcs(m,n,str,sub);

}

// tabulation

// long long dp[1001][1001];
// int mod = 1e9 + 7;
//  int distinctSubsequences(string &str, string &sub)
// {
// 	int m = str.size();
// 	int n = sub.size();
// 	memset(dp, 0, sizeof(dp));
//     for(int i = 0; i < m+1; i++)dp[0][i] = 1;

//     for(int i = 1; i < n+1; i++){
//         for(int j = 1; j < m+1; j++){
//             if(sub[i-1] == str[j-1]){
//                 dp[i][j] = (dp[i-1][j-1] + dp[i][j-1])% mod;
//             }
//             else dp[i][j] = (dp[i][j-1]);
//         }
//     }

//     return dp[n][m];
	

// }