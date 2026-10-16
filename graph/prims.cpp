#include <bits/stdc++.h>
using namespace std;

/*

A Minimum Spanning Tree (MST) of a weighted, connected, and undirected graph is a subgraph that:

Includes all the vertices of the original graph.
Is a tree (i.e., has no cycles and is connected).
Has the minimum possible total edge weight among all spanning trees.

Key Properties:
An MST has exactly (V - 1) edges, where V is the number of vertices.
There can be multiple MSTs for a given graph if multiple spanning trees have the same total weight.

Common algorithms to find an MST:
Kruskal’s Algorithm (greedy, uses sorting & union-find)
Prim’s Algorithm (greedy, uses a priority queue)

*/

//return mst edges and sum
class Solution {
  public:

    pair<int, vector<pair<int,int>>> spanningTree(
        int V,
        vector<vector<int>>& edges
    ) {

        vector<vector<pair<int,int>>> adj(V);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<int> visited(V, 0);

        // {weight, node, parent}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        pq.push({0, 0, -1});

        int sum = 0;

        vector<pair<int,int>> mstEdges;

        while(!pq.empty()) {

            auto top = pq.top();
            pq.pop();

            int wt = top[0];
            int node = top[1];
            int parent = top[2];

            if(visited[node]) continue;

            visited[node] = 1;

            sum += wt;

            // skip source node parent = -1
            if(parent != -1) {
                mstEdges.push_back({parent, node});
            }

            for(auto neighbour : adj[node]) {

                int adjNode = neighbour.first;
                int edgeWt = neighbour.second;

                if(!visited[adjNode]) {
                    pq.push({edgeWt, adjNode, node});
                }
            }
        }

        return {sum, mstEdges};
    }
};

//if only sum is required
class Solution {
  public:
    int spanningTree(int V, vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<pair<int,int>>>adj(V);
        for(int i = 0; i < n; i++){
            adj[edges[i][0]].push_back({edges[i][1],edges[i][2]});
            adj[edges[i][1]].push_back({edges[i][0],edges[i][2]});
        }
        vector<int>visited(V);
        //sum,node
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
        q.push({0,0});
        int sum = 0;
        while(!q.empty()){
            int wt = q.top().first; 
            int node = q.top().second;
            q.pop();
            if(visited[node])continue;
            visited[node] = true;
            sum += wt;
            for(auto neighbour : adj[node]){
                if(!visited[neighbour.first]){
                    q.push({neighbour.second,neighbour.first});
                }
            } 
        }
        return sum;
    }
};