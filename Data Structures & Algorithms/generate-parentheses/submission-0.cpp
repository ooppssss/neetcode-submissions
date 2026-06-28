class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans = {"()"};
        for(int i=1; i<n; i++){
            set<string> temp = {};
            for (string str: ans){
                for(int i=0; i<str.size(); i++){
                    string s = str.substr(0, i) + "()" + str.substr(i);
                    temp.insert(s);
                }
            }
            ans = vector<string>(temp.begin(), temp.end());
        }
        return ans;
    }

};
