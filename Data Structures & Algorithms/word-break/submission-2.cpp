class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dp(wordDict.begin(), wordDict.end());
        unordered_map<int, bool> memo;
        return canBreak(s, 0, memo, dp);
    }

    bool canBreak(string &s, int start, unordered_map<int, bool> &memo,
     unordered_set<string> &dp){
        if(s.size() == start){
            return true;
        }
        if(memo.count(start)) return memo[start];

        for(int i=start+1; i<=s.size(); i++){
            string word = s.substr(start, i-start);

            if(dp.count(word) && canBreak(s, i, memo, dp)){
                return memo[start] = true;
            }

        }

        return memo[start] = false;
    }
};
