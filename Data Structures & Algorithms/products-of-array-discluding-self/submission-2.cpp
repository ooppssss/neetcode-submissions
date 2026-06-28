class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        map<int, int> m,n;
        vector<int> ans;

        int product = 1;
        for(int i=0; i<nums.size(); i++){
            m[i] = product;
            product *= nums[i];
        }

        product = 1;
        for(int j=nums.size()-1; j>= 0; j--){
            n[j] = product;
            product *= nums[j];
        }

        for(int k=0; k<nums.size(); k++){
            ans.push_back(m[k]*n[k]);
        }
        return ans;
    }
};
