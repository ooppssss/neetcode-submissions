class Solution {
public:
    unordered_map<int, vector<int>> graph;
    unordered_set<int> visited;

    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        for (auto& e : edges) {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }
        
        if (hasCycle(0, -1)) return false; 
        return visited.size() == n;
    }

    bool hasCycle(int node, int parent) {
        if (visited.count(node)) return true; 
        visited.insert(node);

        for (int nei : graph[node]) {
            if (nei == parent) continue; 
            if (hasCycle(nei, node)) return true;
        }

        return false;
    }
};
