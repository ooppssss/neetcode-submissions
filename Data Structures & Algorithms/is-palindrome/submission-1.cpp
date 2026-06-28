class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> vec;
        for(char c : s){
            if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') 
            || (c >= '0' && c <= '9' )){
                vec.push_back(tolower(c));
            }
        }

        int i=0, j=vec.size()-1;
        while(i<j){
            if(vec[i] != vec[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
