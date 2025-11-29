#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Node{

    public:

    int data;       
    Node*left;
    Node*right;

    Node(int data){
        this -> data = data;
        this -> left = NULL;
        this -> right = NULL;
    }


};
Node * makeTree(Node*root){

    int data;
    cin >> data;

    root = new Node(data);

    if(data == -1)return NULL;

    root -> left = makeTree(root -> left);
    root -> right = makeTree(root -> right);
    
    return root;
}

void inorderTraversal(Node*root){
    if(root == NULL)return;

    inorderTraversal(root->left);
    cout<<root->data<<" ";
    inorderTraversal(root->right);

}

void levelOrderTraversal(Node*root){
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        Node * temp = q.front();
        q.pop();

        if(temp == NULL){
            cout<<endl;
            if(!q.empty())q.push(NULL);
        }
        else{
            cout<< temp -> data<< " ";
            if(temp -> left){
                q.push(temp -> left);
            }
            
            if(temp -> right){
                q.push(temp -> right);
            }
         }
    }
    

}
class Solution{
    public:
    Node * makeTree(int in[],int pre[], int n, int index = 0,int s,int end,unordered_map<int,int>m){
        if(s>n-1)return NULL;
        if(s>end)return NULL;
        
        int data = pre[index++];
        Node * root = new Node(data);
        int position = m[data];

        

    root -> left = makeTree(in, pre, n , index, s,position-1,m);
    root -> right = makeTree(in, pre, n , index, position+1,end,m);
    
    return root;
}
    Node* buildTree(int in[],int pre[], int n)
    {
        unordered_map<int,int>m;
        for(int i = 0; i < n; i++){
            m[in[i]] = i;
        }
        
        return makeTree(in,pre,n,0,0,n-1,m);
        // Code here
    }
};

class Solution
{
    public:
    //Function to find the vertical order traversal of Binary Tree.
    vector<int> verticalOrder(Node *root)
    {
        map<int,map<int,vector<int>>>m;
        queue<pair<int,pair<int,Node*>>>q;
        
        q.push({0,{0,root}});
        
        while(!q.empty()){
            auto temp = q.front();
            q.pop();
            
            int level = temp.first;
            int d = temp.second.first;
            Node* r = temp.second.second;
            
            m[d][level].push_back(r->data);
            
            if(r->left){
                q.push({level+1,{d-1,r->left}});
            }
            if(r->right){
                q.push({level+1,{d+1,r->right}});
            }
        }
        
        vector<int>ans;                               
        
        for(auto i : m){
            for(auto j : i.second){
                for(auto k : j.second){
                    ans.push_back(k);
                }
            }
        }
        
        return ans;
        
    }
};
int main(){

    Node * root = NULL;
    root = makeTree(root);

    // inorderTraversal(root);
    levelOrderTraversal(root);
}