#include <bits/stdc++.h>
using namespace std;

// https://leetcode.com/problems/remove-k-digits/description/
// Given string num representing a non-negative integer num, and an integer k, return the smallest possible integer after removing k digits from num.
// Input: num = "1432219", k = 3
// Output: "1219"

class Solution {
public:
    string removeKdigits(string num, int k) {
        
        stack<int>st;
        int n = num.size();

        if(k>=n)return "0";

        for(int i = 0; i < n; i++){
            while(!st.empty() && st.top()>num[i] && k > 0){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }

        while(k>0){
            st.pop();
            k--;
        }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        while(ans.back() == '0' && ans.size()>1)ans.pop_back();
        reverse(ans.begin(),ans.end());
        return ans;
    }
};