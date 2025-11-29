#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


// <----------------------diameter in optimal way---------------------------------->

class Solution {
  public:
  pair<int,int> optimalApproach(struct Node* node){
        if(node == NULL)return {0,0};
        //.first stores diameter nad second stores height
        pair<int,int> left = optimalApproach(node -> left);
        pair<int,int> right = optimalApproach(node -> right);
       
        int left_dia = left.first;
        int right_dia = right.first;            
        int both_height = left.second + right.second + 1;
       
        int ans = max({left_dia,right_dia,both_height});// for diameter
        // max height = max(left.second,right.second) + 1
        return {ans, max(left.second,right.second) + 1};
    }
    // Function to return the diameter of a Binary Tree.
    int diameter(Node* root) {
        
         pair<int,int> ans = optimalApproach(root);
        
        return ans.first;
        
        
    }
};

// <------------------height of a binary tree ----------------------------->

int height(struct Node* node){
        if(node == NULL)return 0;
        
        int left = height(node -> left);
        int right = height(node -> right);
        
        int ans = max(left,right)+1;
        
        return ans;
    }