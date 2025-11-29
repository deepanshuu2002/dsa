#include <bits/stdc++.h>
    
using namespace std;
typedef long long ll ;  

// we use parent concept

// -----------------------bfs undirected graph cycle detection-------------------

// not for connected components

void bfs(string &ans, map<int,bool>&visited,map<int,list<int>>&graph,
        int node,map<int,int>&parent){
    
    visited[node] = true;
    parent[node] = -1;

    queue<int>q;
    q.push(node);

    while(!q.empty()){
        int temp = q.front();
        q.pop();

        for(auto i : graph[temp]){
            if(!visited[i]){
                visited[i] = true;
                q.push(i);
                parent[i] = temp;
            }
            else if (visited[i] && i != parent[temp]){
                ans = "Yes";
                break;
            }
        }
    }


}

string cycleDetection (vector<vector<int>>& edges, int n, int m)
{
    map<int,bool>visited;
    map<int,int>parent;
    string ans = "No";

    // vector<int>graph[n];
    map<int,list<int>>graph;

    for(int i = 0; i <m; i++){
		graph[edges[i][1]].push_back(edges[i][0]);
		graph[edges[i][0]].push_back(edges[i][1]);
	}

    for(int i = 0; i < n; i++){

        if(!visited[i])bfs(ans,visited,graph,i,parent);
        if(ans == "Yes") break;
    
    }
    return ans;

}

// with dfs -------------------------------------------------------------- 

void dfs(string &ans, map<int,bool>&visited,map<int,list<int>>&graph,
        int node,int parent){
    if(ans == "Yes")return;
    visited[node] = true;

    for(auto i : graph[node]){
        if(!visited[i]){
            
            dfs(ans,visited,graph,i,node);
        }
        else if(visited[i] && i != parent){
            ans = "Yes";
            return;

        }
    }
   
}

string cycleDetection (vector<vector<int>>& edges, int n, int m)
{
    map<int,bool>visited;
    int parent;
    string ans = "No";

    // vector<int>graph[n];
    map<int,list<int>>graph;

    for(int i = 0; i <m; i++){
		graph[edges[i][1]].push_back(edges[i][0]);
		graph[edges[i][0]].push_back(edges[i][1]);
	}

    for(int i = 0; i < n; i++){

        if(!visited[i])dfs(ans,visited,graph,i,-1);
        if(ans == "Yes") break;
    
    }
    return ans;

}
