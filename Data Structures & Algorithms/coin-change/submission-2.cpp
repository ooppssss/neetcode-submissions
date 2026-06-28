class Solution {
public:
    // unordered_map<int, int> memo;
    // int dfs(int amount, vector<int> &coins){
    //     if(amount == 0) return 0;

    //     if (memo.find(amount) != memo.end()){
    //         return memo[amount];
    //     }

    //     int res = INT_MAX;
    //     for (int coin: coins){
    //         if(amount - coin >= 0){
    //             int result = dfs(amount - coin, coins);
    //             if (result != INT_MAX){
    //                 res = min(res, 1+result);
    //             }
    //         }
    //     }

    //     memo[amount] = res;
    //     return res;
    // }

    int coinChange(vector<int>& coins, int amount) {
        vector<int> memo(amount + 1, amount + 1);
        memo[0] = 0;

        for(int i=0; i<amount+1; i++){
            for(int coin: coins){
                if(i - coin >= 0){
                    memo[i] = min(memo[i], memo[i - coin] + 1);
                }
            }
        }

        return memo[amount] > amount ? -1 : memo[amount];
    }
};
