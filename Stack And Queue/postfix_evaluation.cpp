// tc : O(n)
// sc : O(n)

class Solution {
  public:
    int evaluatePostfix(vector<string>& arr) {
        
        stack<int> st;
        
        for(int i=0 ; i<arr.size() ; i++) {
            if(arr[i] == "+" || arr[i] == "-" || arr[i] == "*" || arr[i] == "/" || arr[i] == "^") {
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                if(arr[i] == "+") {
                    st.push(a+b);
                }
                else if(arr[i] == "-") {
                    st.push(a-b);
                }
                else if(arr[i] == "*") {
                    st.push(a*b);
                }
                else if(arr[i] == "/") {
                    if(b == 0) return 0;
                   st.push(floor((double)a/b)); 
                }
                else if(arr[i] == "^") {
                    st.push(pow(a,b));
                }
            }
            else {
                st.push(stoi(arr[i]));
            }
        }
        return st.top();
    }
};
