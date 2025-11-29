#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

int pivot (int arr[], int n){
    int s = 0;
    int e = n-1;
    int mid = s + (e-s)/2;
    while(s<e){
        if(arr[mid]<arr[0]){
            
            e = mid;
        }
        else if(arr[mid]>=arr[0]){
            if((mid-1)>=0 && (mid+1) <=(n-1) && arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
                return mid+1;
            }
            s = mid + 1;

        }
        mid = s + (e-s)/2;
    }
    return s;

}

int binarySearch(int arr[], int s, int e, int target){
    
    int mid = s + (e-s)/2;
    while(s<=e){
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid]>target){
            e = mid - 1;
        }
        else{
            s = mid + 1;
        }
        mid = s + (e-s)/2;
    }
    return s;

}

int main(){
    
    int arr[] = {6,7,8,1,2,3,4,5};
    // int arr[] = {1,2,1,3,5,6,4,5};
    // int arr[] = {2,1,3};
    // int arr[] = {2,4,3};

    int n = sizeof(arr)/sizeof(arr[0]);

    int piv =  pivot (arr,n);
    cout<<arr[piv-1];
    // int k;
    // int ans;
    // if(k>arr[piv] && k < arr[n-1]){
    //  return binarySearch(arr,piv,n-1,k);
    // }
    // else return binarySearch(arr,0,piv-1,k);
    // cout<<ans;
    
}