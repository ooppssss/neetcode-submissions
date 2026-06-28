class Solution {
public:
    bool validRow(vector<vector<char>>& board){
        for(int i=0; i<9; i++){
            map<char,int> m;
            for(int j=0; j<9; j++){
                if(m.find(board[i][j]) != m.end() && board[i][j] != '.'){
                    return false;
                }
                m[board[i][j]] = i;
            }
        }
        return true;
    }
    bool validCol(vector<vector<char>>& board){
        for(int i=0; i<9; i++){
            map<char,int> m;
            for(int j=0; j<9; j++){
                if(m.find(board[j][i]) != m.end() && board[j][i] != '.'){
                    return false;
                }
                m[board[j][i]] = i;
            }
        }
        return true;
    }

    bool validBox(vector<vector<char>>board , int p, int q){
        map<char,int> m;
        for(int i=p; i<p+3; i++){
            for(int j=q; j<q+3; j++){
                if(m.find(board[i][j]) != m.end() && board[i][j] != '.'){
                    return false;
                }
                m[board[i][j]] = i;
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        if(!validRow(board)) return false;
        if(!validCol(board)) return false;

        for(int i=0; i<9; i+=3){
            for(int j=0; j<9; j+=3){
                if( !validBox(board, i, j)){
                    return false;
                }
            }
        }
        return true;
    }
};
