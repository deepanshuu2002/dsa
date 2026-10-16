#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
    int t = 1;
    // cin >> t;
    while(t--){
        
        vector<vector<char>>emp_man = {{'b','a'},{'c', 'a'},{'d','c'},{'f','c'},{'f','e'}};
        int ct = 0;
        unordered_map<char,vector<char>>m;
        for(auto i : emp_man){
            
        }

    }
    
}

class Solution {
  public:
    double minMaxDist(vector<int> &stations, int k) {
        int n = stations.size();
        priority_queue<pair<double,int>>maxH;
        for(int i = 0; i < n-1; i++) maxH.push({stations[i+1]-stations[i], i});
        vector<int> howMany(n-1,0);
        for(int i = 1; i <= k; i++){
            auto top = maxH.top();
            int index = top.second;
            maxH.pop();
            howMany[index++];
            double diff = stations[index+1] - stations[index];
            double sectionLen = diff/(howMany[index] + 1);
            maxH.push({sectionLen,index});
        }
        return maxH.top().first;
        
    }
};


class Solution {
public:
    void storeParents(Node* root, unordered_map<Node*,Node*>&parents){
        if(root->left){
            parents[root->left] = root;
            storeParents(root->left,parents);
        }
        if(root->right){
            parents[root->right] = root;
            storeParents(root->right,parents);
        }
    }

    Node* findNode(Node* root, int target){
        if(!root || root->data == target)return root;
        auto left = findNode(root->left,target);
        auto right = findNode(root->right,target);

        if(left)return left;
        if(right)return right;
        return NULL;

    }
    int minTime(Node* root, int target) {
       
        Node* node = findNode(root, target);
        unordered_map<Node*,Node*>parents;
        storeParents(root,parents);
        unordered_map<Node*,bool>visited;
        queue<Node*>q;
        q.push(node);
        visited[node] = true;
        int time = -1; //IMP
        vector<int>ans;
        while(!q.empty()){
            int size = q.size();
            for(int i = 0; i < size; i++){
                auto node = q.front();
                q.pop();
                if(node->left && !visited[node->left]){
                    q.push(node->left);
                    visited[node->left] = true;
                }
                if(node->right && !visited[node->right]){
                    q.push(node->right);
                    visited[node->right] = true;

                }
                if(parents.find(node) != parents.end() && !visited[parents[node]]){
                    q.push(parents[node]);
                    visited[parents[node]] = true;
                }
            }
            time++;
        }
        return time;
    }
};


class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> distArr = mat;
        vector<vector<bool>>visited(m,vector<bool>(n));
        queue<pair<pair<int,int>,int>>q;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 1){
                    q.push({{i,j},0});
                    visited[i][j] = true;
                }
            }
        }
        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,-1,1};
        while(!q.empty()){
            auto temp = q.front();

            int i = temp.first.first;
            int j = temp.first.second;
            int dis = temp.second;
            q.pop();
            distArr[i][j] = dis;
            int size = q.size();
            for(int k = 0; k < size; k++){
                for(int l = 0; l < 4; l++){
                    int row = i + dr[l];
                    int col = j + dc[l];

                    if(row >= 0 && row <= m && col >= 0 && col <= n && !visited[row][col]){
                        q.push({{row,col},dis+1});
                    }
                }
            }
        }
        return distArr;
    }
};

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n));
        queue<pair<int,int>>q;

        for(int i = 0; i < m; i++) {
            if(board[i][0] == 'O') q.push({i,0});
            if(board[i][n-1] == 'O') q.push({i,n-1});
        }

        for(int j = 0; j < n; j++) {
            if(board[0][j] == 'O') q.push({0,j});
            if(board[m-1][j] == 'O') q.push({m-1,j});
        }
        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,-1,1};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            board[row][col] = '#';
            q.pop();
            for(int i = 0; i < 4; i++){
                int nrow = row + dr[i];
                int ncol = col + dc[i];
                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && !visited[nrow][ncol] && board[nrow][ncol] == 'O'){
                    visited[nrow][ncol] = true;
                    q.push({nrow,ncol});
                }
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'O')board[i][j] = 'X';
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == '#')board[i][j] = 'O';
            }
        }

    }
};

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n));
        queue<pair<int,int>>q;

        for(int i = 0; i < m; i++) {
            if(grid[i][0] == 1) q.push({i,0});
            if(grid[i][n-1] == 1) q.push({i,n-1});
        }

        for(int j = 0; j < n; j++) {
            if(grid[0][j] == 1) q.push({0,j});
            if(grid[m-1][j] == 1) q.push({m-1,j});
        }
        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,-1,1};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            grid[row][col] = -1;
            q.pop();
            for(int i = 0; i < 4; i++){
                int nrow = row + dr[i];
                int ncol = col + dc[i];
                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && !visited[nrow][ncol] && grid[nrow][ncol] == 1){
                    visited[nrow][ncol] = true;
                    q.push({nrow,ncol});
                }
            }
        }
        int count = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    count++;
                }
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == -1)grid[i][j] = 1;
            }
        }
        return count;
    }
};

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
        set<string>s(wordList.begin(),wordList.end());
        q.push({beginWord,1});
        if(s.find(beginWord)!=s.end())s.erase(beginWord);
        while(!q.empty()){
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();
            if(word == endWord)return steps;
            for(int i = 0; i < word.size(); i++){
                string original = word;
                for(char ch = 'a'; ch <= 'z'; ch++){
                    word[i] = ch;
                    if(s.find(word)!=s.end()){
                        s.erase(word);
                        q.push({word,steps+1});
                    }
                }
                word = original;
            }

        }
        return 0;
    }
};

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>>dist(m,vector<int>(n,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>q;
        q.push({0,{0,0}});
        dist[0][0] = 0;

        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,-1,1};
        while(!q.empty()){
            int effort = q.top().first;
            int i = q.top().second.first;
            int j = q.top().second.second;
            q.pop();

            if (effort > dist[i][j]) continue;
            
            if(i == m-1 && j == n-1)return effort;
            for(int k = 0; k < 4; k++){
                int nrow = i+dr[k];
                int ncol = j+dc[k];
                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n ){
                    int newEffort = max(effort,abs(heights[i][j]-heights[nrow][ncol]));
                    if(newEffort < dist[nrow][ncol]){
                        dist[nrow][ncol] = newEffort;
                        q.push({newEffort,{nrow,ncol}});
                    }
                }
            }
        }
        return 0;
    }
};
//i,j,wt
class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        int edges = flights.size();
        for(int i = 0; i < edges; i++){
            adj[flights[i][0]].push_back({flights[i][1],flights[i][2]});
        }
        vector<int>dist(n,INT_MAX);
        //steps,node,cost
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{src,0}});
        while(!q.empty()){
            int steps = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();
            if(steps > k)continue;
            for(auto neighbour : adj[node]){
                if(neighbour.second + cost < dist[neighbour.first]){
                    dist[neighbour.first] = neighbour.second + cost;
                    q.push({steps+1,{neighbour.first,dist[neighbour.first]}});
                } 
            }
        }
        return (dist[dst]==INT_MAX)?-1:dist[dst];
    }
};

class DisjointSet {
    
    public:
    vector<int> parent, size;
    DisjointSet(int n) {
        parent.resize(n + 1);
        size.resize(n + 1, 1);

        for(int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {

        // if node itself is parent
        if(node == parent[node])
            return node;

        // path compression
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v) {

        int pu = findUPar(u);
        int pv = findUPar(v);

        // already in same component
        if(pu == pv) return;

        // attach smaller size tree under bigger size tree
        if(size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DisjointSet ds(n);
        unordered_map<string,int>mailNode;
        for(int i = 0; i < n; i++){
            for(int j = 1; j < accounts[i].size(); i++){
                string mail = accounts[i][j];
                if(mailNode.find(mail) == mailNode.end()) mailNode[mail] = i;
                else ds.unionBySize(i,mailNode[mail]);
            }
        }
        vector<vector<string>>mails(n);
        for(auto &it : mailNode){
            string mail = it.first;
            int node = ds.findUPar(it.second);
            mails[node].push_back(mail);
        }
        
        vector<vector<string>>ans;
        for(int i = 0; i < n; i++){
            if(mails[i].size() == 0)continue;
            sort(mails[i].begin(),mails[i].end());
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(auto &mail : mails[i]){
                temp.push_back(mail);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};