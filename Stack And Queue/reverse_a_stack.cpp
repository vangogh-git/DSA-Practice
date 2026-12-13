// t.c : O(n)
// s.c : O(n)
// this is the classic recursion approach for this question

class Solution {
    void insertAtBottom(stack<int> &st , int element) {
        if(st.empty()) {
            st.push(element);
            return ;
        }
        
        int topele = st.top();
        st.pop();
        
        insertAtBottom(st,element);
        st.push(topele);
    }
  public:
    void reverseStack(stack<int> &st) {
        if(st.empty()) return ;
        
        int top = st.top();
        st.pop();
        reverseStack(st);
        
        insertAtBottom(st,top);
    }
};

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
