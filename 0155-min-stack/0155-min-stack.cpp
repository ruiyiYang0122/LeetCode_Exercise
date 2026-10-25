class MinStack {
public:
    MinStack() {
        s_min.push(INT_MAX);//先给s_min push一个最大值进去，防止第一次push元素时获取s_min顶部元素时报错
    }
    
    void push(int value) {
        s.push(value);
        s_min.push(min(value,s_min.top()));
    }
    
    void pop() {
        s.pop();
        s_min.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return s_min.top();
    }
private:
    stack<int> s;
    stack<int> s_min;
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */