/*
Steps for Kahn's Algorithm (Topological Sort using BFS):
1. Calculate the in-degree (number of incoming edges) for each vertex.
2. Push all vertices with in-degree 0 into a queue.
3. While the queue is not empty:
    a. Pop a vertex from the queue and add it to the topological order.
    b. Decrease the in-degree of all its neighbors by 1.
    c. If any neighbor's in-degree becomes 0, push it into the queue.
4. If the topological order contains all vertices, the graph is a Directed Acyclic Graph (DAG).
    Otherwise, the graph contains a cycle.

When to use:
- Use Kahn's Algorithm to find the topological order of a Directed Acyclic Graph (DAG).
- It is useful in scenarios like task scheduling, dependency resolution, and course scheduling.

Why to use:
- Kahn's Algorithm is efficient (O(V + E)) and ensures a valid topological order for DAGs.
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void kahnAlgorithm(int V, vector<vector<int>>& adj) {
     vector<int> inDegree(V, 0);
     vector<int> topoOrder;

     // Step 1: Calculate in-degree of each vertex
     for (int i = 0; i < V; i++) {
          for (int neighbor : adj[i]) {
                inDegree[neighbor]++;
          }
     }

     // Step 2: Push all vertices with in-degree 0 into the queue
     queue<int> q;
     for (int i = 0; i < V; i++) {
          if (inDegree[i] == 0) {
                q.push(i);
          }
     }

     // Step 3: Process the queue
     while (!q.empty()) {
          int node = q.front();
          q.pop();
          topoOrder.push_back(node);

          // Decrease in-degree of neighbors
          for (int neighbor : adj[node]) {
                inDegree[neighbor]--;
                if (inDegree[neighbor] == 0) {
                     q.push(neighbor);
                }
          }
     }

     // Step 4: Check if topological order contains all vertices
     if (topoOrder.size() == V) {
          cout << "Topological Order: ";
          for (int node : topoOrder) {
                cout << node << " ";
          }
          cout << endl;
     } else {
          cout << "The graph contains a cycle and topological sorting is not possible." << endl;
     }
}

int main() {
     int V = 6; // Number of vertices
     vector<vector<int>> adj(V);

     // Example graph (DAG)
     adj[5].push_back(2);
     adj[5].push_back(0);
     adj[4].push_back(0);
     adj[4].push_back(1);
     adj[2].push_back(3);
     adj[3].push_back(1);

     kahnAlgorithm(V, adj);

     return 0;
}