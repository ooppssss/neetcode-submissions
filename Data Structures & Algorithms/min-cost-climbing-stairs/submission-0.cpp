class Solution {
public:
    vector<int> vec;

    int minCostClimbingStairs(vector<int>& cost) {
        vec.resize(cost.size(), -1);
        return min(minCost(cost, 0), minCost(cost, 1));
    }

    int minCost(vector<int> & cost, int i){
        if(i >= cost.size()){
            return 0;
        }

        if(vec[i] != -1){
            return vec[i];
        }

        vec[i] = cost[i] + min(minCost(cost, i+1), minCost(cost, i+2));
        return vec[i];
    }
};
