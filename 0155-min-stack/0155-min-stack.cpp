class MinStack {
private: 
    stack<long> stk;
    long min;

public:
    
    void push(int value) {
        if (stk.empty()){
            stk.push(0);
            min = value;
        }
        else{
            stk.push(value-min);
            if (value < min) min = value;
        }
    }
    
    void pop() {
        auto top = stk.top(); stk.pop();
        if (top < 0) min = min - top;
    }
    
    int top() {
        auto top = stk.top();
        return top > 0 ? top + min : min;
    }
    
    int getMin() {
        return static_cast<int>(min);
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */