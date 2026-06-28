class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        sort(nums.begin(), nums.end());
        backtrack(res, nums, 0, subset);
        return res;
    }

    void backtrack(vector<vector<int>>& res, vector<int>& nums, int start, vector<int>& subset){
        res.push_back(subset);

        for(int i=start; i<nums.size(); i++){
            if(i > start && nums[i] == nums[i-1]) continue;
            subset.push_back(nums[i]);
            backtrack(res, nums, i+1, subset);
            subset.pop_back();
        }
    }
};
