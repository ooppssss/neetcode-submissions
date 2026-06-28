class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // unordered_set<string> dp(wordDict.begin(), wordDict.end());
        // unordered_map<int, bool> memo;
        // return canBreak(s, 0, memo, dp);

        vector<bool> dp(s.size() + 1, false);
        dp[s.size()] = true;

        for(int i = s.size() - 1; i>=0; i--){
            for(const auto& w : wordDict){
                if(i+w.size() <= s.size() && s.substr(i, w.size()) == w){
                    dp[i] = dp[i+w.size()];
                }
                if(dp[i]){
                    break;
                }
            }
        }

        return dp[0];
    }

    // bool canBreak(string &s, int start, unordered_map<int, bool> &memo,
    //  unordered_set<string> &dp){
    //     if(s.size() == start){
    //         return true;
    //     }
    //     if(memo.count(start)) return memo[start];

    //     for(int i=start+1; i<=s.size(); i++){
    //         string word = s.substr(start, i-start);

    //         if(dp.count(word) && canBreak(s, i, memo, dp)){
    //             return memo[start] = true;
    //         }

    //     }

    //     return memo[start] = false;
    // }
};
