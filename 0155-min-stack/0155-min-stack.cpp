class MinStack {
    private:
    stack<pair<int,int>>min_st ;
    stack<int>st ;

    public:
    MinStack() {
    }
    void push(int value) {
    st.push(value);
      if(min_st.empty())
      {
        min_st.push({value,1});
        
      }
      else {
       auto z = min_st.top().first;
        if(value>z)
        {
        min_st.top().second++;
        }else {
        min_st.push({value,1});
        }
      }
    }
    
    void pop() {
      if(!min_st.empty())
      {
        st.pop();
        min_st.top().second--;
        if(min_st.top().second == 0 )
        {
            min_st.pop();
        }
      }
    }
    
    int top() {

        if(!st.empty())
        {
            return st.top();
        }
        return 0;
    }
    
    int getMin() {
        if(!min_st.empty())
        {
        auto z = min_st.top();
        return z.first;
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