#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


//we need a dfs visited array(dfss here) to keep track of recursive stack if(visited[] && visiteddfss[]) cycle exists

// https://www.youtube.com/watch?v=Tl5qbEmEQyY&list=PLDzeHZWIZsTobi35C3I-tKB3tRDX6YxuA&index=6
//with dfs------------------------------------------------------

void dfs(vector<int>g[],vector<bool>&vis,vector<bool>&dfss, int node, bool &ans){
	
    vis[node] = true;
      dfss[node] = true;
  
      for(auto i : g[node]){
          if(!vis[i]){
              dfs(g,vis,dfss, i,ans);
          }
          else if (dfss[i]){
              ans = true;
              return;
          }
      }
  
      dfss[node] = false;
  }
  
  int detectCycleInDirectedGraph(int n, vector < pair < int, int >> & edges) {
  
  
    vector<int>g[n+1];
    vector<bool>vis(n,false);
    vector<bool>dfss(n,false);
  
  
    for(int i = 0; i < edges.size(); i++ ){
      g[edges[i].first].push_back(edges[i].second);
    }
      bool ans = false;
      for(int i = 0; i < n; i++){
          if(!vis[i])dfs(g,vis,dfss, i,ans);
      }
  
    return ans;
  }