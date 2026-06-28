class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> m,n;
        vector<int> ans;

        int product = 1;
        for(int i=0; i<nums.size(); i++){
            m.push_back(product);
            product *= nums[i];
        }

        product = 1;
        for(int j=nums.size()-1; j>=0; j--){
            n.push_back(product);
            product *= nums[j];
        }

        for(int k=0; k<nums.size(); k++){
            ans.push_back(m[k]*n[nums.size()-k-1]);
        }
        return ans;
    }
};
