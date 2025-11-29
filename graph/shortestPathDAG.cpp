#include <bits/stdc++.h>
using namespace std;

//Shortest Path in Directed Acyclic Graphs
// This code finds the shortest path from a source node to all other nodes in a directed acyclic graph (DAG) using topological sorting O(v + e) time complexity
//bellman ford O(v.e) can also be used but it is not efficient for this case

// Function to perform topological sort
void topologicalSort(int node, vector<pair<int, int>> adj[], vector<bool> &visited, stack<int> &st) {
    visited[node] = true;
    for (auto &neighbor : adj[node]) {
        if (!visited[neighbor.first]) {
            topologicalSort(neighbor.first, adj, visited, st);
        }
    }
    st.push(node);
}

// Function to find the shortest path in a DAG
void shortestPathDAG(int src, int n, vector<pair<int, int>> adj[]) {
    // Step 1: Perform topological sort
    stack<int> st;
    vector<bool> visited(n, false);
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            topologicalSort(i, adj, visited, st);
        }
    }

    // Step 2: Initialize distances
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    // Step 3: Relax edges in topological order
    while (!st.empty()) {
        int node = st.top();
        st.pop();

        if (dist[node] != INT_MAX) {
            for (auto &neighbor : adj[node]) {
                int v = neighbor.first;
                int weight = neighbor.second;
                if (dist[node] + weight < dist[v]) {
                    dist[v] = dist[node] + weight;
                }
            }
        }
    }

    // Step 4: Print the shortest distances
    for (int i = 0; i < n; i++) {
        if (dist[i] == INT_MAX) {
            cout << "INF ";
        } else {
            cout << dist[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    int n = 6; // Number of vertices
    vector<pair<int, int>> adj[n];

    // Add edges (u, v, weight)
    adj[0].push_back({1, 2});
    adj[0].push_back({4, 1});
    adj[1].push_back({2, 3});
    adj[2].push_back({3, 6});
    adj[4].push_back({2, 2});
    adj[4].push_back({5, 4});
    adj[5].push_back({3, 1});

    int src = 0; // Source vertex
    shortestPathDAG(src, n, adj);

    return 0;
}