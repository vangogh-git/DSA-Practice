// tc : O(5n)
// sc : O(4n)
// uses the pse and nse question logic
// better than brute force approach

class Solution {
    
    void findNse(vector<int> &nse , vector<int> arr, int n) {
        // next smaller element
        stack<int> st;
        nse[n-1] = n;
        st.push(n-1);
        for(int i=n-2 ; i>=0 ; i--) {
            while(arr[st.top()] >= arr[i]) {
                st.pop();
                if(st.empty()) {
                    nse[i] = n;
                    break;
                }
            }
            if(!st.empty()) {
                nse[i] = st.top();
            }
            st.push(i);
        }
    }
    
    void findPse(vector<int> &pse , vector<int> arr , int n) {
        
        stack<int> st2;
        pse[0] = -1;
        st2.push(0);
        
        for(int i=1 ; i<n ; i++) {
            while(arr[st2.top()] >= arr[i]) {
                st2.pop();
                if(st2.empty()) {
                    pse[i] = -1;
                    break;
                }
            }
            if(!st2.empty()) {
                pse[i] = st2.top();
            }
            st2.push(i);
        }
    }
  public:
    int getMaxArea(vector<int> &arr) {
        
        int n = arr.size();
        vector<int> pse(n);
        vector<int> nse(n);
        
        findNse(nse,arr,n);
        findPse(pse,arr,n);
        
        int maxi = 0;
        
        for(int i=0 ; i<n ; i++) {
            int area = arr[i] * (nse[i]-pse[i]-1);
            maxi = max(maxi , area);
        }
        return maxi;
    }
};
