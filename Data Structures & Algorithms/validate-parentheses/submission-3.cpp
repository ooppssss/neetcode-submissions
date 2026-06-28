class Solution {
public:
    bool isValid(string s) {
        if (s.size()%2 != 0){
            return false;
        }
        stack<char> stk;
        for(char c : s){
            if(c == '{' || c == '(' || c == '[' ){
                stk.push(c);
            }
            else{
                if(stk.empty()){
                    return false;
                }
                char top = stk.top();
                if (top == '(' && c == ')'){
                    stk.pop();
                }
                else if (top == '{' && c == '}'){
                    stk.pop();
                }
                else if (top == '[' && c == ']'){
                    stk.pop();
                }
                else{
                    return false;
                }
            }
        }
        if(!stk.empty()){
            return false;
        }
        return true;
    }
};
