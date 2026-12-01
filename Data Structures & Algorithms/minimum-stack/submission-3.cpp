class MinStack {
    vector<int> v;
    stack<int> st;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if (v.size() && val >= v.back()) v.push_back(v.back());
        else v.push_back(val);
    }
    
    void pop() {
        st.pop();
        v.pop_back();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return v.back();
    }
};
