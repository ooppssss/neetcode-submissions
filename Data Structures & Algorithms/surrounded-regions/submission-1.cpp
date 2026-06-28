 #include <vector>
#include <set>
using namespace std;

class Solution {
public:
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};

    void solve(vector<vector<char>>& board) {
        if (board.empty()) return;
        int m = board.size();
        int n = board[0].size();

        set<pair<int,int>> safe; 

        for (int i = 0; i < m; i++) {
            if (board[i][0] == 'O') dfs(board, i, 0, safe);
            if (board[i][n - 1] == 'O') dfs(board, i, n - 1, safe);
        }
        for (int j = 0; j < n; j++) {
            if (board[0][j] == 'O') dfs(board, 0, j, safe);
            if (board[m - 1][j] == 'O') dfs(board, m - 1, j, safe);
        }

        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'O' && safe.find({i,j}) == safe.end()) {
                    board[i][j] = 'X';
                }
            }
        }
    }

    void dfs(vector<vector<char>>& board, int i, int j, set<pair<int,int>> &safe) {
        int m = board.size();
        int n = board[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || board[i][j] != 'O') return;
        if (safe.find({i,j}) != safe.end()) return; 

        safe.insert({i,j}); 

        for(int k=0; k<4; k++){
            dfs(board, i + directions[k][0], j + directions[k][1], safe);
        }
    }
};
