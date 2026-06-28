class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i=0; 
        int j = nums.size()-1;

        while(i<=j){
            int n = i + (j-i)/2;
            if(target < nums[n]){
                j=n-1;
            }
            else if( target > nums[n]){
                i=n+1;
            }
            else{
                return n;
            }
        }
        return -1;
    }
};
