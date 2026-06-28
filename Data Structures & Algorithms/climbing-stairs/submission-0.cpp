class Solution {
public:
    int ans = 0;

    int climbStairs(int n) {
        backtrack(n);        
        return ans;
    }

    void backtrack(int n){
        if (n==0){
            ans++;
            return;
        }
        if (n < 0){
            return;
        }

        backtrack(n-1);
        backtrack(n-2);
    }

    
};
