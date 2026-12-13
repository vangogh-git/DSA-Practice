// tc = O(n)
// sc = O(n)
// expected approach

class Solution {
  public:
    void reverseQueue(queue<int> &q) {
        if(q.empty()) return ;
        
        int ele = q.front();
        q.pop();
        
        reverseQueue(q);
        q.push(ele);
    }
};

// tc = O(n)
// sc = O(n)

class Solution {
    stack<int> st;
    void solve(queue<int> &q) {
        if(q.empty()) return ;
        
        st.push(q.front());
        q.pop();
        solve(q);
    }
  public:
    void reverseQueue(queue<int> &q) {
        
        solve(q);
        while(!st.empty()) {
            q.push(st.top());
            st.pop();
        }
    }
};
