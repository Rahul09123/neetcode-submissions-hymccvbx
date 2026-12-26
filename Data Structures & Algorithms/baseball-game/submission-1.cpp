class Solution {
public:
    int calPoints(vector<string>& operations) {
        // start is empty
        stack<string>st;
        for(int i = 0 ;i < operations.size(); i++){
            if(operations[i] == "+"){
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                int sum = a + b;
                st.push(to_string(b));
                st.push(to_string(a));
                st.push(to_string(sum));
            }
            else if(operations[i] == "C"){
                st.pop();
            }
            else if(operations[i] == "D"){
                int a = 2 * stoi(st.top());
                st.push(to_string(a));
            }
            else {
                st.push(operations[i]);
            }
        }
        int ans = 0;
        while(!st.empty()){
            int a =  stoi(st.top());
            ans += a;
            st.pop();
        }
        return ans;
    }
};