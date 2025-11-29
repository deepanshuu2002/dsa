#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.naukri.com/code360/problems/problem-name-boolean-evaluation_1214650?source=youtube&campaign=striver_dp_videos&leftPanelTabValue=SUBMISSION

// logic 
// https://www.youtube.com/watch?v=bzXM1Zond9U&list=PL_z_8CaSLPWekqhdCPmFohncHwz8TY2Go&index=39

// expected tc : O(n ^ 3)

    int mod = 1000000007;

    map<vector<ll>,ll>m;

    int solve(string &s , int i, int j, bool isTrue){
        

        if(i==j){

            if(isTrue == true){
                return s[i] == 'T';
            }
            else if(isTrue == false){
                return s[i] == 'F';
            }
        }

        if(m.find({i,j,isTrue}) != m.end()) return m[{i,j,isTrue}];

        ll ans = 0;

        for(int k = i+1; k <= j-1; k+=2){
            
            ll leftTrue = solve(s,i,k-1,true);
            ll rightFalse = solve(s,k+1,j,false);
            ll leftFalse = solve(s,i,k-1,false);
            ll rightTrue = solve(s,k+1,j,true);

             if (s[k] == '^') {
                if (isTrue) {
                    ans = (ans + (leftTrue * rightFalse) % mod + (leftFalse * rightTrue) % mod) % mod;
                } else {
                    ans = (ans + (leftTrue * rightTrue) % mod + (leftFalse * rightFalse) % mod) % mod;
                }
            }
            else if (s[k] == '|') {
                if (isTrue) {
                    ans = (ans + (leftTrue * rightTrue) % mod + (leftTrue * rightFalse) % mod + (leftFalse * rightTrue) % mod) % mod;
                } else {
                    ans = (ans + (leftFalse * rightFalse) % mod) % mod;
                }
            }
            else if (s[k] == '&') {
                if (isTrue) {
                    ans = (ans + (leftTrue * rightTrue) % mod) % mod;
                } else {
                    ans = (ans + (leftTrue * rightFalse) % mod + (leftFalse * rightTrue) % mod + (leftFalse * rightFalse) % mod) % mod;
                }
            }

        }

            return m[{i,j,isTrue}] = ans%mod;

    }

    int evaluateExp(string & exp) {
        int n = exp.size();
        return solve(exp,0,n-1,true);
    }
