class Solution {
public:
    vector<int> vec;

    int rob(vector<int>& nums) {
        vec.resize(nums.size(), -1);
        return dfs(nums, 0);
    }

    int dfs(vector<int>& nums, int i) {
        if (i >= nums.size()) {
            return 0;
        }
        if (vec[i] != -1) {
            return vec[i];
        }
        vec[i] = max(dfs(nums, i + 1),
                    nums[i] + dfs(nums, i + 2));
        return vec[i];
    }
};