class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int numOfEdges = edges.size();

        vector<int> parent(numOfEdges+1), rank(numOfEdges+1, 1);

        for(int i = 0; i<=numOfEdges; i++){
            parent[i] = i;
        }

        for(const auto& edge : edges ){
            if(!Union(parent , rank , edge[0], edge[1])){
                return vector<int> {edge[0], edge[1]};
            }
        }

        return {};
    }

private:
    int Find(vector<int>& parent, int n){
        int p = parent[n];

        while(p != parent[p]){
            parent[p] = parent[parent[p]];
            p = parent[p];
        }

        return p;
    }

    bool Union(vector<int> & parent, vector<int> &rank, int n1, int n2){
        int p1 = Find(parent, n1);
        int p2 = Find(parent, n2);

        if(p1  == p2){
            return false;
        }

        if(rank[p1] > rank[p2]){
            parent[p2] = p1;
            rank[p1] += rank[p2];
        }
        else{
            parent[p1] = p2;
            rank[p2] += rank[p1];
        }

        return true;
    }
};
