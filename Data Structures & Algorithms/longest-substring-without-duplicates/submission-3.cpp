class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mySet;

        int l=0, res=0;
        for(int i=0; i<s.size(); i++){
            if(mySet.find(s[i]) != mySet.end()){
                l = max(mySet[s[i]]+1, l);
            }
            mySet[s[i]] = i;
            res = max(res, i-l+1);
        }
        return res;
    }
};
