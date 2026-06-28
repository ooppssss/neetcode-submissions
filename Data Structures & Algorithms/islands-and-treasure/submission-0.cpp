class Solution {
public:
    int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 0){
                    dfs(grid, i, j, 0);
                }
            }
        }
    }

    void dfs(vector<vector<int>>& grid, int i, int j, int count){

        if( i < 0 || j < 0 || i>= grid.size()
        || j >= grid[0].size() || grid[i][j] < 0 || grid[i][j] < count){
            return;
        }
        
        grid[i][j] = min(grid[i][j], count);

        for(int k=0; k<4; k++){
            dfs(grid, i+directions[k][0], j+directions[k][1], count + 1);
        }

    }
};
