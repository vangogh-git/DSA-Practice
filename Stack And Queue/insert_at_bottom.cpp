// tc = O(n)
// sc = O(n)
/// expected recursive approach for interviews

class Solution {
    void solve(stack<int> &st, int x) {
        if(st.empty()) {
            st.push(x);
            return ;
        }
        
        int top = st.top();
        st.pop();
        
        solve(st,x);
        st.push(top);
    }
  public:
    stack<int> insertAtBottom(stack<int> &st, int x) {
        solve(st,x);
        return st;
    }
};
