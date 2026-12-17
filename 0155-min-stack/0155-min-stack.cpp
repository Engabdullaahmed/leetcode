class MinStack {
    private:
    stack<pair<int, int>> st;
    int val;

    public:
    MinStack() {
        val = INT_MAX;
    }
    void push(int value) {
       
        if(val == INT_MAX)
        {
            val = value ;
            st.push({value,value});
        }
        else {
            if(value < val)
            {
                val = value;
                st.push({value,value});
            }
            else {
                st.push({value,val});
            }
        }
    }
    
    void pop() {
        
       if (!st.empty()) {
        st.pop();
        if (!st.empty()) {
            auto z = st.top();
            val = z.second;
        } else {
            val = INT_MAX;
        }
        }else {
            val = INT_MAX;
        }
    }
    
    int top() {

        if(!st.empty())
        {
            auto z = st.top();
            return z.first;
        }
        return 0;
    }
    
    int getMin() {
        if(!st.empty())
        {
        auto z = st.top();
        return z.second;
        }
        return 0;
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