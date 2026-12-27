// t.c : O(n)
// s.c: O(k)
// optimized solution -> very very important question

lass Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans(n-k+1);
        queue<int> q;
            
        int index=0;
        while(index<k) {
            if(arr[index] < 0) {
                q.push(arr[index]);
            }
            index++;
        }
        ans[0] = (q.empty()) ? 0 : q.front();
        
        for(int i=1 ; i<n-k+1 ; i++) {
            // remove
            if(arr[i-1] < 0) {
                q.pop();
            }
            // add
            if(arr[i+k-1] < 0) {
                q.push(arr[i+k-1]);   
            }
            
            ans[i] = (q.empty()) ? 0 : q.front();
        }
        
        return ans;
    }
};
