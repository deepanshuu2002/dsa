#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// Time Complexity: O(m^N), where m is the number of colors and N is the number of nodes in the graph

// Space Complexity: O(N), where N is the number of nodes in the graph. This is due to the recursion stack and the color array used to store the colors assigned to each node.

bool isSafe(int node, vector<int>&colors, vector<vector<int>>&graph){
    for (auto neighbour : graph[node]){
        if(colors[neighbour] == colors[node])return false;
    }
    return true;
}

bool solve(int node, int &v, int &m, vector<int>&colors, vector<vector<int>>&graph){
    if(node == v+1)return true;
    for(int color = 1; color <= m; color++){
        
        colors[node] = color;
        if(isSafe(node,colors, graph)){
            if(solve(node+1, v, m, colors, graph))return true;
        }
        colors[node] = -1;
        
    }
    return false;
}

string graphColoring(vector<vector<int>> &mat, int m) {

    int v = mat.size();
    vector<int>colors(v+1,-1);
    vector<vector<int>>graph(v+1);
    for(int i = 0; i < mat.size(); i++){
        for(int j = 0; j < mat[0].size(); j++){
            if(mat[i][j] == 1){
                graph[i].push_back(j);
                graph[j].push_back(i);
            }
        }
    }
    if(solve(1,v,m, colors,graph)) return "YES";
    return "NO";

}