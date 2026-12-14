/*
032. Connected Components
Given an undirected Graph consisting of V vertices numbered from 0 to V-1 and E edges...
*/

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Solution {
private:
    void bfs(int startNode, vector<vector<int>>& adj, vector<bool>& visited) {
        queue<int> q;
        q.push(startNode);
        visited[startNode] = true;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (int neighbor : adj[node]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
    }

public:
    int findNumberOfComponent(int V, vector<vector<int>>& edges) {
        // Build adjacency list
        vector<vector<int>> adj(V);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);
        int components = 0;

        // Traverse all vertices to count disconnected components
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                components++;
                bfs(i, adj, visited);
            }
        }

        return components;
    }
};

int main() {
    int V1 = 4;
    vector<vector<int>> edges1 = {{0, 1}, {1, 2}};
    Solution sol;
    cout << "Example 1 Output: " << sol.findNumberOfComponent(V1, edges1) << endl; // Expected: 2

    int V2 = 7;
    vector<vector<int>> edges2 = {{0, 1}, {1, 2}, {2, 3}, {4, 5}};
    cout << "Example 2 Output: " << sol.findNumberOfComponent(V2, edges2) << endl; // Expected: 3

    return 0;
}
