#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

//recursive
void solve(int i, int n, string curr, string &s, vector<string> &v) {
    if (i == n) {
        v.push_back(curr);
        return;
    }
    solve(i+1, n, curr + s[i], s, v);
    solve(i+1, n, curr, s, v);
}
// Time Complexity: O(n * 2^n), total subsequence = 2^n, Each subsequence creation (with curr + s[i]) takes O(n) time in the worst case (because string concatenation copies the string)
// Space Complexity: O(n * 2^n), space used to store all possible subsequences, 
// Call stack: recursion depth = n → O(n) , total subsequence 2^n 

//bitmasking
vector<string> getSubsequences(string s) {
    int n = s.size();
    vector<string> subsequences;
    for (int mask = 0; mask < (1 << n); mask++) {
        string subseq = "";
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) subseq += s[i];
        }
        subsequences.push_back(subseq);
    }
    return subsequences;
}
// Time Complexity: O(n * 2^n), for each subsequence, we may check up to n bits to decide inclusion.
// Space Complexity: O(n * 2^n), space used to store all possible subsequences.

int main(){
    int t = 1;
    cin >> t;
    while(t--){
        
    }
    
}