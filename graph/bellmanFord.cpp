
#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// https://www.geeksforgeeks.org/problems/distance-from-the-source-bellman-ford-algorithm/1?itm_source=geeksforgeeks&itm_medium=article&itm_campaign=practice_card

//used to find shortest path from source to every node
// used for negative edge weight
// cannt find path in case of negative cycle but can detect cycle
// used to detect negative cycle
// used for directed graph,
// to use for undirected graph convert them to directed first
// time comp: O(n*m), n = nodes, m = edges
// space comp: o(n)

vector<int> bellmanFord(int n, vector<vector<int>>& edges, int src) {
    vector<int> dist(n,1e8); // here n because in qn given nodes are from 0 to n-1
    int m = edges.size();
    //set source node dist to zero
    dist[src] = 0;
    //run outerloop n-1 times
    for(int i = 1; i < n; i++){
        for(int j = 0; j < m; j++){
            int u = edges[j][0];
            int v = edges[j][1];
            int wt = edges[j][2];

            if(dist[u] != 1e8 && dist[u] + wt < dist[v]) { 
                dist[v] =  dist[u] + wt;
            }
        }
    }

    //flag to check negative cycles
    bool flag = false;
    for(int j = 0; j < m; j++){
        int u = edges[j][0];
        int v = edges[j][1];
        int wt = edges[j][2];

        if(dist[u] != 1e8 && (dist[u] + wt < dist[v])){
            // Negative cycle detected
            return {-1};
        }
    }
    return dist;

}