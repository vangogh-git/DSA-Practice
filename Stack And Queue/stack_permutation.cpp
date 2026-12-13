// tc : O(n)
// sc : O(n)

class Solution {
  public:
    bool validateOp(vector<int>& a, vector<int>& b) {
        
        vector<int> ans;
        stack<int> st;
        
        int i=0 , j=0;
        while(i < a.size()) {
            st.push(a[i]);
            while(!st.empty()) {
                if(st.top() == b[j]) {
                    ans.push_back(st.top());
                    st.pop();
                    j++;
                }
                else {
                    break;
                }
            }
            i++;
        }
        if(ans == b) return true;
        else return false;
    }
};


// tc : O(n)
// sc : O(n)
// same approach different code

class Solution {
  public:
    bool validateOp(vector<int>& a, vector<int>& b) {
        
        stack<int> st;
        int j=0;
        
        for(int i=0 ; i<a.size() ; i++) {
            st.push(a[i]);
            while(st.size() != 0 && st.top() == b[j]) {
                st.pop();
                j++;
            }
        }
        
        if(j==b.size() && st.size()==0) return true;
        else return false;
    }
};
