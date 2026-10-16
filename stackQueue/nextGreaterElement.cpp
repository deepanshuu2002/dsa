#include <bits/stdc++.h>
using namespace std;

// Input: arr = [1, 3, 2, 4]
// Output: [3, 4, 4, -1]

class Solution {
public:
    vector<int> nextGreater(vector<int>& nums) {
        stack<int> st;

        int n = nums.size();
        vector<int> res(n);
        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && st.top() <= nums[i]) {
                st.pop();
            }
            if (st.empty()) res[i] = -1;
            else res[i] = st.top();
            st.push(nums[i]);
        }
        return res;
    }
};
// Main function
int main() {
    vector<int> nums = {1,3,2,1};
    Solution sol;
    vector<int> ans = sol.nextGreater(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;
    return 0;
}