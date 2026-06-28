class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        string longest;
        for(int i=0; i<s.size(); i++){
            expandCenter(s, i, i, longest);
            expandCenter(s, i, i+1, longest);
        }

        return longest;
    }

    void expandCenter(string s, int left, int right, string& longest){
        while(s[left] == s[right] && left>= 0 && right <s.size()){
            left--;
            right++;
        }

        string curr = s.substr(left+1, right-left-1);

        if(longest.size() < curr.size()) longest = curr;
    }
};
