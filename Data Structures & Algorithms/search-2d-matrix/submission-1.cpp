class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();
        
        int left = 0, right = ROWS * COLS - 1;
        
        while (left <= right) {
            int mid = left + (right - left) / 2;
            int val = matrix[mid / COLS][mid % COLS];
            
            if (val == target) return true;
            else if (val < target) left = mid + 1;
            else right = mid - 1;
        }
        
        return false;
    }
};
