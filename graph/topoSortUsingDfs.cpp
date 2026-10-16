#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

/*
Topological Sort using DFS

Topological sorting is a linear ordering of vertices in a directed acyclic graph (DAG) where for every directed edge u → v, vertex u comes before v in the ordering. 

--Works only on Directed Acyclic Graphs (DAGs)
Time Complexity: O(V + E)
Space Complexity: O(V) (for recursion stack and visited tracking)
The order is not necessarily unique
can be used for cycle detection

WHY NOT FOR CYCLIC
Bcoz circular dependency makes it impossible to linearly order the nodes while maintaining all edge directions.

1 → 2
↑   ↓
3 ← ←


Steps for Topological Sort using DFS:
1. Represent the graph using adjacency list.
2. Use a visited array to keep track of visited nodes.
3. Perform DFS for each unvisited node:
    - Mark the node as visited.
    - Recursively visit all its neighbors.
    - After visiting all neighbors, push the node to a stack.
4. After DFS is complete for all nodes, the stack will contain the topological order (reverse it if needed).
*/

void topoSortDFS(int node, vector<int> graph[], vector<bool> &visited, stack<int> &st) {
     visited[node] = true;

     for (auto neighbor : graph[node]) {
          if (!visited[neighbor]) {
                topoSortDFS(neighbor, graph, visited, st);
          }
     }

     st.push(node); // Push the node to stack after visiting all its neighbors
}

vector<int> topologicalSortDFS(vector<vector<int>> &edges, int v, int e) {
     vector<int> graph[v];
     for (int i = 0; i < e; i++) {
          graph[edges[i][0]].push_back(edges[i][1]);
     }

     vector<bool> visited(v, false);
     stack<int> st;

     for (int i = 0; i < v; i++) {
          if (!visited[i]) {
                topoSortDFS(i, graph, visited, st);
          }
     }

     vector<int> topoOrder;
     while (!st.empty()) {
          topoOrder.push_back(st.top());
          st.pop();
     }

     return topoOrder;
}

// for detection---------------------------------------------------------------   
bool detectCycleDFS(int node, vector<int> graph[], vector<bool> &visited, vector<bool> &recStack) {
    visited[node] = true;
    recStack[node] = true;

    for (auto neighbor : graph[node]) {
        if (!visited[neighbor] && detectCycleDFS(neighbor, graph, visited, recStack)) {
            return true;
        } else if (recStack[neighbor]) {
            return true;
        }
    }

    recStack[node] = false; // Remove the node from recursion stack
    return false;    
}

bool hasCycle(vector<vector<int>> &edges, int v, int e) {
    vector<int> graph[v];
    for (int i = 0; i < e; i++) {
        graph[edges[i][0]].push_back(edges[i][1]);
    }

    vector<bool> visited(v, false);
    vector<bool> recStack(v, false);

    for (int i = 0; i < v; i++) {
        if (!visited[i] && detectCycleDFS(i, graph, visited, recStack)) {
            return true;
        }
    }

    return false;
}