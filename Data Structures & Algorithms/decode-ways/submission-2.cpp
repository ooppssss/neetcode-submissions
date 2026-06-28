class Solution {
public:

    int numDecodings(string s) {
        unordered_map<int, int> memo;
        memo[s.size()] = 1;
        return countDecodes(s, 0, memo);
        
    }

    int countDecodes(string &s, int i, unordered_map<int,int> &memo){
        if(memo.count(i)){
            return memo[i];
        }

        if(s[i] == '0'){
            return 0;
        }

        int res = countDecodes(s, i+1, memo);
        if (i + 1 < s.size() && (s[i] == '1' ||
            s[i] == '2' && s[i + 1] < '7')) {
            res += countDecodes(s, i + 2, memo);
        }
        memo[i] = res;
        return res;
    }
};