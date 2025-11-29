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

// Function to calculate Prim's MST
vector<pair<pair<int, int>, int>> calculatePrimsMST(int n, int m, vector<pair<pair<int, int>, int>> &g) {
    // Step 1: Create an adjacency list for the graph
    vector<pair<int, int>> graph[n + 1];
    for (int i = 0; i < m; i++) {
        int u = g[i].first.first;
        int v = g[i].first.second;
        int w = g[i].second;
        graph[u].push_back({v, w});
        graph[v].push_back({u, w});
    }

    // Step 2: Initialize key, parent, and MST set
    vector<int> key(n + 1, INT_MAX); // Stores the minimum weight to include a node
    vector<int> parent(n + 1, -1);  // Stores the parent of each node in the MST
    vector<bool> mst(n + 1, false); // Tracks nodes included in the MST

    // Step 3: Use a priority queue to pick the minimum weight edge
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, 1}); // Start with node 1 and weight 0
    key[1] = 0;

    while (!pq.empty()) {
        int u = pq.top().second; // Node with the smallest key value
        pq.pop();

        mst[u] = true; // Include the node in the MST

        // Step 4: Traverse all neighbors of the current node
        for (auto neighbour : graph[u]) {
            int node = neighbour.first;
            int weight = neighbour.second;

            // If the node is not in MST and the weight is smaller than the current key
            if (!mst[node] && weight < key[node]) {
                parent[node] = u;  // Update parent
                key[node] = weight; // Update key
                pq.push({weight, node}); // Push the updated weight and node into the queue
            }
        }
    }

    // Step 5: Construct the MST result
    vector<pair<pair<int, int>, int>> mstree;
    for (int i = 2; i <= n; i++) {
        mstree.push_back({{parent[i], i}, key[i]});
    }

    return mstree;
}

// Example usage
int main() {
    int n = 5; // Number of nodes
    int m = 6; // Number of edges
    vector<pair<pair<int, int>, int>> edges = {
        {{1, 2}, 2},
        {{1, 3}, 3},
        {{2, 3}, 1},
        {{2, 4}, 4},
        {{3, 4}, 5},
        {{4, 5}, 6}
    };

    vector<pair<pair<int, int>, int>> mst = calculatePrimsMST(n, m, edges);

    cout << "Edges in the MST:\n";
    for (auto edge : mst) {
        cout << edge.first.first << " - " << edge.first.second << " : " << edge.second << "\n";
    }

    return 0;
}