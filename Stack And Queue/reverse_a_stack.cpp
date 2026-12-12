// t.c : O(n)
// s.c : O(n)
// using queue data structure

class Solution {
    void print(stack<int> &st, queue<int> &q) {
        if(st.empty()) {
            return ;
        }
        
        q.push(st.top());
        st.pop();
        print(st,q);
    }
  public:
    void reverseStack(stack<int> &st) {
        queue<int> q;
        print(st,q);
        
        while(!q.empty()) {
            st.push(q.front());
            q.pop();
        }
    }
};
