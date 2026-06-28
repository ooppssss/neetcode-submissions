class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans = {{}};

        for(int i=0; i<nums.size(); i++){
            int val = nums[i];
            vector<vector<int>> tmp2;
            for(vector<int> vec : ans){
                vector<int> tmp = vec;
                tmp.push_back(val);
                tmp2.push_back(tmp);
            }

            for(vector<int> vec : tmp2){
                ans.push_back(vec);
            }
        }

        return ans;
    }
};
