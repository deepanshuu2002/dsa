#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


class Solution {
public:
    int partition(int s, int e, vector<int>& arr){
        int pivot = arr[s];
        int i = s + 1;
        for(int j = s + 1; j <= e; j++){
            if(arr[j] < pivot){
                swap(arr[i],arr[j]);
                i++;
            }
        }
        swap(arr[s],arr[i-1]);
        return (i-1);
    }
    void quickSort(int s, int e, vector<int>& arr){
        if(s<e){
            int pivot = partition(s,e,arr);
            quickSort(s,pivot-1,arr);
            quickSort(pivot+1,e,arr);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        quickSort(0,nums.size()-1,nums);
        return nums;
    }
};