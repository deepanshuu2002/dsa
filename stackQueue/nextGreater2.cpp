#include <bits/stdc++.h>
using namespace std;
// Input: arr = [3, 10, 4, 2, 1, 2, 6, 1, 7, 2, 9]
// Output: [10, -1, 6, 6, 2, 6, 7, 7, 9, 9, 10]
class Solution {
public:
    
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int>st;
        int n = nums.size();
        vector<int>ans(n,-1);
        for(int i = 2*n-1; i >= 0; i--){
            int index = i%n;
            while(!st.empty() && nums[index]>=st.top()){
                st.pop();              
            }
            if(!st.empty())ans[index]=st.top();
            st.push(nums[index]);
        }
        return ans;
    }
};

// Main function
int main() {
    vector<int> nums = {1,2,3,1};
    Solution sol;
    vector<int> ans = sol.nextGreaterElements(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;
    return 0;
}