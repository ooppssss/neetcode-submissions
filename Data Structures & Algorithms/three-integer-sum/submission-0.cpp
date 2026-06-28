class Solution {
public:
    void heapify(vector<int> &vec, int n, int i){
        int l = 2*i + 1;
        int r = 2*i + 2;
        int largest = i;

        if(l<n && vec[l] > vec[largest]){
            largest = l;
        }
        if(r<n && vec[r] > vec[largest]){
            largest = r;
        }

        if(largest != i){
            swap(vec[largest], vec[i]);
            heapify(vec, n, largest);
        }
    }

    void heapSort(vector<int> &arr){
        int n = arr.size();
        for(int i=n/2-1; i>=0; i--){
            heapify(arr, n, i);
        }

        for (int i = n - 1; i > 0; i--) {
            swap(arr[0], arr[i]);
            heapify(arr, i, 0);
        }
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        heapSort(nums);
    int n = nums.size();
    vector<vector<int>> ans;

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue; 

        int p = i + 1, q = n - 1;
        int target = -nums[i];

        while (p < q) {
            int sum = nums[p] + nums[q];
            if (sum < target) {
                p++;
            } else if (sum > target) {
                q--;
            } else {
                ans.push_back({nums[i], nums[p], nums[q]});

                while (p < q && nums[p] == nums[p + 1]) p++;
                while (p < q && nums[q] == nums[q - 1]) q--;
                
                p++;
                q--;
            }
        }
    }

    return ans;
}
};