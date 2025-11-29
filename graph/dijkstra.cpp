#include <vector>
#include <queue>
#include <climits>
using namespace std;

/*
Dijkstra's Algorithm for Shortest Path (Single Source)
- USE WHEN:
  - Graph is directed or undirected
  - All edge weights are NON-NEGATIVE
  - No negative cycles (though Dijkstra can't handle any negative weights)
  - TIME COMPLEXITY: O((V + E) log V) with priority queue
  - SPACE COMPLEXITY: O(V)

When to Avoid:
Graphs with negative edges (use Bellman-Ford)
DAGs (use Topological Sort + Relaxation for O(V+E) time)
*/

vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {
    // Create a min-heap priority queue to store {distance, node} pairs
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    
    // Initialize all distances to infinity (1e9 acts as practical infinity)
    vector<int> dist(V, 1e9);
    
    // Distance from source to itself is 0
    dist[S] = 0;
    pq.push({0, S});

    while (!pq.empty()) {
        int current_dist = pq.top().first;  // Extract minimum distance node
        int current_node = pq.top().second;
        pq.pop();

        //this is for like first we get {4,c} but that time another smaller distance exists say {1,b} that run and another distance say {3,c} is added now {3,4} will run before {4,c}, and if used lesser value 3 then why go for 4 therefore we check this
        if (current_dist > dist[current_node]) continue;

        // Explore all adjacent nodes
        for (auto &edge : adj[current_node]) {
            int neighbor = edge[0];       // Adjacent node
            int edge_weight = edge[1];    // Edge weight

            // If we found a shorter path to the neighbor
            if (dist[current_node] + edge_weight < dist[neighbor]) {
                dist[neighbor] = dist[current_node] + edge_weight;
                pq.push({dist[neighbor], neighbor});
            }
        }
    }
    return dist;
}
