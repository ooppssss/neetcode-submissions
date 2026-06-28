class Solution {
public:
    vector<vector<int>> res;

    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> pick(nums.size(), false);
        vector<int> perm;
        backtrack(nums, perm, pick);
        return res;
    }

    void backtrack(vector<int>& nums, vector<int> &perm,
    vector<bool>& pick){
        if(perm.size() == nums.size()){
            res.push_back(perm);
            return;
        }

        for(int i=0; i<nums.size(); i++){
            if(!pick[i]){
                perm.push_back(nums[i]);
                pick[i] = true;
                backtrack(nums, perm, pick);
                perm.pop_back();
                pick[i] = false;
            }
        }
        
    }
};
