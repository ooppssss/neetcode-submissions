class Solution {
public:
    int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    int area = 0;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rowNum = grid.size(), colNum = grid[0].size();

        for(int r=0; r<rowNum; r++){
            for(int c=0; c<colNum; c++){
                if(grid[r][c] == 1){
                    int maxArea = 0;
                    dfs(grid, r, c, maxArea);
                    area = max(area, maxArea);
                }      
            }
        }

        return area;
    }

    void dfs(vector<vector<int>>& grid, int r, int c, int &maxArea){
        if( r < 0 || c < 0 || r>= grid.size()
        || c >= grid[0].size() || grid[r][c] == 0){
            return;
        }

        grid[r][c] = 0;
        maxArea++;

        for(int i=0; i<4; i++){
            dfs(grid, r+directions[i][0], c+directions[i][1], maxArea);
        }
    }
};


