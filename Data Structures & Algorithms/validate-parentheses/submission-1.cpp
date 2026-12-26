class Solution {
public:
    bool checkValid(char a,char b){
        if(a == '(' && b == ')') return true;
        if(a == '{' && b == '}') return true;
        if(a == '[' && b == ']') return true;
        return false;
    }


    bool isValid(string s) {
        stack<char>st;
        for (char& ch : s){
            if(ch == '(' || ch == '{' || ch == '['){ 
                // found a opening bracket
                st.push(ch);
            }
            else{ // found a closing bracket
                if(!st.empty()){
                    if(checkValid(st.top(),ch)){
                        st.pop();
                    }
                    else{
                        return false;
                    }
                }
                else{
                    return false;
                }
            }
        }
        return st.empty();
    }
};
