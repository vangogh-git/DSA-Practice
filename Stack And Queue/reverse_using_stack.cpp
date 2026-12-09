// t.c : O(n) , s.c : O(n)
class Solution {
  public:
    string reverse(const string& s) {
        string ans = "";
        stack<char> st;
        for(int i=0 ; i<s.size() ; i++) {
            st.push(s[i]);
        }
        
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};
