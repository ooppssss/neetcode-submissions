class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        map<char, int> m;
        for(int i=0; i<s.size(); i++){
            m[s[i]]++;
        }

        for(int j=0; j<t.size(); j++){
            m[t[j]]--;
        }

        for (const auto& pair : m) {
            if(pair.second != 0){
                return false;
            }
        }

        return true;
    }
};
