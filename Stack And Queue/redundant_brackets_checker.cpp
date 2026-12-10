// tc = O(n)
// sc = O(n)
class Solution {
  public:
    bool checkRedundancy(string &s) {
        
        stack<char> st;
        
        for(int i=0 ; i<s.size() ; i++) {
            if(s[i] == '(' || s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/') {
                // opening brace or operator
                st.push(s[i]);
            }
            else {
                // close brace or letter
                if(s[i] == ')') {
                    bool isRedundant = true;
                    while(st.top() != '(') {
                        if(st.top() == '+' || st.top() == '-' || st.top() == '*' || st.top() == '/') {
                            isRedundant = false;
                        }
                        st.pop();
                    }
                    if(isRedundant == true) return true;
                    st.pop();
                }
            }
        }
        return false;
    }
};
