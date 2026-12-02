class MinStack {
private: 
    map<int, int> mp;
    stack<int> st;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        mp[val]++;
        
    }
    
    void pop() {
        int a = st.top(); st.pop();
        mp[a]--;
        if(mp[a] == 0) 
          mp.erase(a);
        
    }
    
    int top() {
        return st.top();
        
    }
    
    int getMin() {
        return mp.begin()->first;
        
    }
};
