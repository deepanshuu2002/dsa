#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution {
public:
    vector<int> previousSmallerElement(vector<int> &heights) {
        int n = heights.size();
        vector<int> result(n, -1);
        stack<int> st;  // Stores element values instead of indices
        
        for (int i = 0; i < n; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            
            if (!st.empty()) {
                result[i] = st.top();
            }
            
            st.push(i);
        }
        
        return result;
    }

    vector<int> nextSmallerElement(vector<int> &heights)
    {
        int n = heights.size();
        vector<int> result(n, n);
        stack<int> st;
        
        for (int i = n-1; i >= 0; i--) {
            // Pop elements larger than current
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            
            if (!st.empty()) {
                result[i] = st.top();
            }
            
            st.push(i);
        }
        
        return result;

    }
    
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        vector<int>pse = previousSmallerElement(heights);
        vector<int>nse = nextSmallerElement(heights);
        for(int i = 0; i < heights.size(); i++){
            ans = max(ans, (nse[i]-pse[i]-1)*heights[i]);
        }
        return ans;
    }
};