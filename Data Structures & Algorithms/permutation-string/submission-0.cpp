class Solution {
public:
    bool isAnagram(map<char, int>s, string t, int p, int q) {
        for(int i=p; i<q; i++){
            if(s.find(t[i]) == s.end()){
                return false;
            }
            s[t[i]]--;
            if (s[t[i]] < 0) return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        map<char, int> myMap;
        for(int i=0; i<s1.size(); i++){
            myMap[s1[i]]++;;
        }

        for(int i=0; i<=s2.size()-s1.size(); i++){
            if(myMap.find(s2[i]) != myMap.end()){
                if(isAnagram(myMap, s2, i, i+s1.size())){
                    return true;
                }
            }
        }
        return false;
    }
};
