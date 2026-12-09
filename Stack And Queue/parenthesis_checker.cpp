// tc : O(n)
// s.c : O(n)

class Solution {
  public:
    bool isBalanced(string& s) {
        
        stack<char> st;
        
        for(int i=0 ; i<s.size() ; i++) {
            if(s[i] == '(' || s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            }
            else {
                if(st.empty()) return false;
                
                if(s[i] == ')' && st.top() != '(') return false;
                if(s[i] == '}' && st.top() != '{') return false;
                if(s[i] == ']' && st.top() != '[') return false;
                
                st.pop();
            }
        }
        if(st.empty()) return true;
        return false;
    }
};
