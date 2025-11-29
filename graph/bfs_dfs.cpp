#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

vector<int> bfsTraversal(int n, vector<vector<int>> &adj){

    unordered_map<int,bool>visited;
	vector<int> ans;
	unordered_map<int,list<int>>adjList;

	queue<int>q;
	q.push(0);
	visited[0] = true;

	while(!q.empty()){
		int temp = q.front();
		q.pop();
		ans.push_back(temp);

		for(auto x : adj[temp]){
			if(!visited[x]){
				q.push(x);
				visited[x] = true;
			}
		}
		
	}
    return ans;
}

// --------------------------dfs-----------------------------

void dfs(int node,vector<int>comp,vector<int>graph[], unordered_map<int,bool>&visited ){
	visited[node]=true;
	comp.push_back(node);

	for(auto i : graph[node]){
		if(!visited[i]){
			dfs(node,comp,graph,visited);
		}
	}
}

vector<vector<int>> depthFirstSearch(int v, int e, vector<vector<int>> &edges)
{

	vector<int>graph[v];
    for(int i = 0; i < e; i++){
		graph[edges[i][1]].push_back(edges[i][0]);
		graph[edges[i][0]].push_back(edges[i][1]);
	}
	unordered_map<int,bool>visited;
	vector<vector<int>>ans;
	for(int i = 0; i < v; i++){

		if(!visited[i]){
			vector<int>comp;
			dfs(i,comp,graph,visited);
			ans.push_back(comp);
		}

	}

    return ans;
}

