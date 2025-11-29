#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

/*
https://www.naukri.com/code360/problems/shortest-path-in-an-unweighted-graph_981297?leftPanelTab=0

undirected with all edge weights = 1

STEPS
using bfs fill the parent array 
then backtrack the path
then reverse it
*/

vector<int> shortestPath( vector<pair<int,int>> edges , int n , int m, int s , int t){
	
	vector<int>g[n+1];
	vector<bool>vis(n+1);
	vector<int>parent(n+1);
	for(int i = 0; i < m; i++){
		g[edges[i].first].push_back(edges[i].second);
		g[edges[i].second].push_back(edges[i].first);
		
	}

	queue<int>q;
	q.push(s);
	parent[s] = -1;
	vis[s] = true;

	while(!q.empty()){
		int temp = q.front();
		
		q.pop();
		for(auto i : g[temp]){
			if(!vis[i]){
				vis[i] = true;
				parent[i] = temp;
				q.push(i);
			}
		}
	}
	vector<int> v;
	v.push_back(t);
	while(t != s){
		v.push_back(parent[t]);
		t = parent[t];
		 
	}

	reverse(v.begin(),v.end());


	return v;
	
}
