class Solution {
public:
    vector<string> digitToChar = {"", "", "abc", "def", "ghi", "jkl",
                                "mno", "pqrs", "tuv", "wxyz"};

    vector<string> letterCombinations(string digits) {
        vector<string> res;
        string subset = "";
        if(digits.size() == 0) return res;
        backtrack(res, digits, 0, subset);
        return res;
    }

    void backtrack(vector<string> &res, string &digits, int start, string &subset){
        if(start >= digits.size()){
            res.push_back(subset);
            return;
        }

        string temp = digitToChar[digits[start] - '0'];
        string tmp;
        for(char c : temp ){
            subset += c;
            backtrack(res, digits, start+1, subset);
            subset.pop_back();
        }
    }
};
