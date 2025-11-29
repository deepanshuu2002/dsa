// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void merge(int s, int mid, int e, vector<int>& arr){
        int n1 = mid - s + 1;
        int n2 = e - mid;

        vector<int>l(n1);
        vector<int>r(n2);
        for(int i = 0; i < n1; i++){
            l[i] = arr[i + s];
        }
        for(int i = 0; i < n2; i++){
            r[i] = arr[i + mid + 1];
        }

        int i = 0, j = 0, k = s;
        while(i<n1 && j < n2){
            if(l[i]<=r[j]){
                arr[k++] = l[i++];
            }
            else{
                arr[k++] = r[j++];
            }
        }
        while(i < n1)arr[k++] = l[i++];
        while(j < n2)arr[k++] = r[j++];

    }
    void mergeSort(int s, int e, vector<int>& arr){
        if(s<e){
            int mid = s + (e-s)/2;
            mergeSort(s,mid,arr);
            mergeSort(mid + 1, e,arr);

            merge(s,mid,e,arr);
        }
        

    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(0,nums.size()-1,nums);
        return nums;
    }
};
