class Solution {
public:
    unordered_map<int, vector<int>> graph;
    vector<bool> visited;
    int count = 0;

    int countComponents(int n, vector<vector<int>>& edges) {
        for(int i=0; i<n; i++){
            visited.push_back(false);
        }

        for (auto& e : edges) {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }

        for(int i=0; i<n; i++){
            if(!visited[i]){
                count++;
                dfs(i);
            }
        }

        return count;

    }

    void dfs(int vertex){
        if(visited[vertex]){
            return;
        }

        visited[vertex] = true;
        for(auto &neigh : graph[vertex]){
            if(!visited[neigh]){
                dfs(neigh);
            }
        }
    }
    
};
