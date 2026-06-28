class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0];
        int diff = 0;
        for(int i=1; i< prices.size(); i++){
            if(prices[i] <= min){
                min = prices[i];
            }
            else{
                if(diff < prices[i] - min){
                    diff = prices[i] - min;
                }
            }
        }
        return diff;
    }
};
