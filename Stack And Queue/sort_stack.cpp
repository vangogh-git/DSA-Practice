// t.c : O(n^2)
// s.c : O(n)
// recursive expected approach

class Solution {
    void insert(stack<int> &st , int ele) {
        if(st.empty()) {
            st.push(ele);
            return ;
        }
        if(ele > st.top()) {
            st.push(ele);
            return ;
        }
        
        int topped = st.top();
        st.pop();
        
        insert(st,ele);
        st.push(topped);
    }
  public:
    void sortStack(stack<int> &st) {
        if(st.empty()) {
            return ;
        }
        
        int top = st.top();
        st.pop();
        
        sortStack(st);
        insert(st,top);

    }
};




// tc : O(n log n)
// sc : O(n)
// brute force approach

class Solution {
  public:
    void sortStack(stack<int> &st) {
        vector<int> arr;
        while(!st.empty()) {
            arr.push_back(st.top());
            st.pop();
        }
        
        sort(arr.begin() , arr.end());
        for(int i=0 ; i<arr.size() ; i++) {
            st.push(arr[i]);
        }
    }
};
