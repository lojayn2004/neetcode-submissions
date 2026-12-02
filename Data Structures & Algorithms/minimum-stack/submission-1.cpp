class MinStack {
private: 
    stack<int> pref_min;
    stack<int> st;
public:
    MinStack() {
        pref_min.push(INT_MAX);
        
    }
    
    void push(int val) {
        st.push(val);
        pref_min.push(min(pref_min.top(), val)); 
    }
    
    void pop() {
       st.pop();
       pref_min.pop();
    }
    
    int top() {
        return st.top();
        
    }
    
    int getMin() {
        return pref_min.top();
        
    }
};
