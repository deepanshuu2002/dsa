#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

string findNumber(vector<int> numbers){
    int n = numbers.size();
    while(n>2){
        for(int i=0;i<n-1;i++){
            numbers[i]=(numbers[i]+numbers[i+1])%10;
        }
        n--;
    }
    return to_string(numbers[0])+to_string(numbers[1]);
}
long calculateMaxQualityScore(int imapactFactor, vector<int> ratings){
    
}

int main(){
    cout<<findNumber({6,4,5});
    
}
vector<int> pivotArray(vector<int>& nums, int pivot) {
        int ct = 0;
        int n = nums.size();
        vector<int> ans;
        for(int i = 0; i < n; i++){
            if(nums[i] == pivot)ct++;
            else if(nums[i]<pivot){
                ans.push_back(nums[i]);
            }
        }
        while(ct--){
            ans.push_back(pivot);
        }
        for(int i = 0; i < n; i++){
            if(nums[i]>pivot){
                ans.push_back(nums[i]);
            }
        }
        return ans;
}