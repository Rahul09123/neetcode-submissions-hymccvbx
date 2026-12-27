class MinStack {
private:
    stack<pair<int,int>>st;
    int mini = INT_MAX;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty()){
            st.push({val,val}); // 1st element
        }
        else{ // there is atleast 1 element in the stack
            st.push({val,min(st.top().second,val)});
        }
    }
    
    void pop() {
        if(!st.empty()) st.pop();
    }
    
    int top() {
        if(!st.empty()) return st.top().first;
        else return -1;
    }
    
    int getMin() {
        if(!st.empty()) return st.top().second;
        else return -1;
    }
};
