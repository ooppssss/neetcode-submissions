class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        for(int i=0; i<heights.size(); i++){
            int j = i+1, k = i;
            while(j<heights.size() && heights[j] >= heights[i]){
                j++;
            }
            while ( k >= 0 && heights[k] >= heights[i]){
                k--;
            }
            int temp = heights[i]*(j-k-1);
            if(temp > ans){
                ans = temp;
            }
        }
        return ans;   
    }
};
