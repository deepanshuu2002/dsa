#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

vector<int> nextSmallerElement(vector<int> &arr, int n)
{
    // int n = arr.size();
    vector<int> result(n, -1);
    stack<int> st;
    
    for (int i = n-1; i >= 0; i--) {
        // Pop elements larger than current
        while (!st.empty() && st.top() >= arr[i]) {
            st.pop();
        }
        
        if (!st.empty()) {
            result[i] = st.top();
        }
        
        st.push(arr[i]);
    }
    
    return result;

}