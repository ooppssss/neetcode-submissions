class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        map<int, int> m;

        if(nums.size() == 0){
            return 0;
        }

        int max = nums[1];
        int lowest = nums[1];
        for(int i=0; i<nums.size(); i++){
            m[nums[i]] = i;
            if(max < nums[i]){
                max = nums[i];
            }
            if(lowest > nums[i]){
                lowest = nums[i];
            }
        }

        int chain = 0;
        int ans = 0;
        for(int i=lowest; i<=max; i++){
            if(m.find(i) != m.end()){
                chain++;
            }
            if(m.find(i) == m.end()){
                chain = 0;
            }
            if (ans < chain){
                ans = chain;
            }
        }
        return ans;
    }
};
