#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://leetcode.com/problems/sum-of-subarray-minimums/
// EXPLANATION
// https://www.youtube.com/watch?v=v0e8p9JCgRc

// Key point: arr[st.top()] >= arr[i], this equal should be only in one of them,nse or pse
//            pse vector(n,-1)
//            nse vector(n,n)

vector<int> nextSmallerOrEqualElement(vector<int> &arr)
{
    int n = arr.size();
    vector<int> result(n, n);
    stack<int> st;
    
    for (int i = n-1; i >= 0; i--) {
        // Pop elements larger than current
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }
        
        if (!st.empty()) {
            result[i] = st.top();
        }
        
        st.push(i);
    }
    
    return result;

}
vector<int> previousSmallerElement(vector<int> &arr) {
    int n = arr.size();
    vector<int> result(n, -1);
    stack<int> st;  // Stores element values instead of indices
    
    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }
        
        if (!st.empty()) {
            result[i] = st.top();
        }
        
        st.push(i);
    }
    
    return result;
}


int sumSubarrayMins(vector<int>& arr) {
    int mod = 1e9+7;
    vector<int>nse = nextSmallerOrEqualElement(arr);
    vector<int>pse = previousSmallerElement(arr);
    int left,right,total=0;
    for(int i = 0; i < arr.size(); i++){
        left = i - pse[i];
        right = nse[i] - i;
        total = (total + (1LL*left*right*arr[i])%mod)%mod;
    }
    return total;
}
