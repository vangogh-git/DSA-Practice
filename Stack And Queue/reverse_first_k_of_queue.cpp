// tc : O(n)
// sc : O(n)
// brute force approach - my approach

class Solution {
    int cnt = 0;
    void solve(queue<int> &q , int k) {
        if(cnt == k) {
            return ;
        }
        
        int frontele = q.front();
        q.pop();
        cnt++;
        solve(q,k);
        q.push(frontele);
        
    }
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        
        if(q.size() < k) return q;
        
        solve(q,k);
        int n = q.size();
        cnt = 0;
        while(cnt != n-k){
            q.push(q.front());
            q.pop();
            cnt++;
        }
        return q;
    }
};
