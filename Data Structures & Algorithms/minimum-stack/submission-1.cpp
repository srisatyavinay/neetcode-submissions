class MinStack {
private:
    long min = LONG_MAX;
    stack<long> st;  
public:
    MinStack() {
           
    }
    
    void push(int val) {
        if(st.empty()) {
            min = val;
            st.push(val - min);
        }
        else {
            st.push(val - min);
            if (val < min) {min = val;}
        }
    }
    
    void pop() {
        if (st.empty()) return;
        if (st.top() > 0) {
            st.pop();
        }
        else {
            min = min - st.top();
            st.pop();
        }
    }
    
    int top() {
        if (st.empty()) return 0;
        long top = st.top();
        if (top > 0) {return top + min;}
        else {return min;}
    }
    
    int getMin() {
        return min;
    }
};
