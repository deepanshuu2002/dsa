#include<bits/stdc++.h>
using namespace std;

// Input: asteroids = [3,5,-6,2,-1,4]​​​​​​​
// Output: [-6,2,4]

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        vector<int>v;
        for(int i = 0; i < a.size(); i++){
            if(a[i]>0)v.push_back(a[i]);
            else{
                while(!v.empty() && v.back() > 0 && v.back()<abs(a[i]))v.pop_back();
                if(!v.empty() && v.back() == abs(a[i]))v.pop_back();
                else if(v.empty() || v.back() < 0)v.push_back(a[i]);
            }
        }
        return v;
    }
};