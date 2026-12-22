// tc : O(n)
// sc : O(n)

class Solution {
  public:
    vector<int> nextLargerElement(vector<int>& arr) {
        // code here
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        ans[n-1] = -1;
        st.push(arr[n-1]);
        
        for(int i=n-2 ; i>=0 ; i--) {
            if(st.top() > arr[i]) {
                ans[i] = st.top();
            }
            else {
                while(st.top() <= arr[i]) {
                    st.pop();
                    if(st.empty())  {
                        ans[i] = -1;
                        break;
                    } 
                }
                if(!st.empty()) {
                    ans[i] = st.top();
                }
            }
            st.push(arr[i]);
        }
        return ans;
    }
};
