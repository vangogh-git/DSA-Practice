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
