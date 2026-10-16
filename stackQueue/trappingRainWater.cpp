#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int maxleft = height[l];
        int maxright = height[r];
        int ans = 0;

        while(l<r){
            maxleft = max(height[l],maxleft);
            maxright = max(height[r],maxright);
            if(maxleft < maxright){
                if(maxleft - height[l] > 0){
                    ans += maxleft - height[l];
                }
                l++;
            }
            else{
                if(maxright - height[r] > 0){
                    ans += maxright - height[r];
                }
                r--;
            } 
        }
        return ans;
    }
};