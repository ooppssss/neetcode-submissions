class MinStack {
    stack<int> stk;
    stack<int> minstk;
public:
    MinStack() {
        stack<int> stk;
        stack<int> minstk;
    }
    
    void push(int val) {
        stk.push(val);
        if(minstk.empty() || val <= minstk.top()){
            minstk.push(val);
        }
    }
    
    void pop() {
        if(minstk.top() == stk.top()){
            minstk.pop();
        }
        stk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return minstk.top();
    }
};
