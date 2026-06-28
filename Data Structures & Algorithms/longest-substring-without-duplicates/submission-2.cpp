class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> mySet;
        int i = 0, j = 0;
        int ans = 0;

        while (j < s.size()) {
            if (mySet.find(s[j]) == mySet.end()) {
                mySet.insert(s[j]);
                ans = max(ans, j - i + 1);
                j++;
            } else {
                mySet.erase(s[i]);
                i++;
            }
        }

        return ans;
    }
};
