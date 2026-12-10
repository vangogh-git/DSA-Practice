// t.c = O(n)
// s.c = O(n)

class Solution {
  public:
    void deleteMid(stack<int>& s) {
        int k = (s.size()+1)/2;
        int todelete = s.size()+1 - k;
        int cnt = 0;
        stack<int> temp;
        while(cnt != todelete) {
            cnt++;
            if(cnt == todelete) {
                s.pop();
                break;
            }
            temp.push(s.top());
            s.pop();
        }
        
        while(!temp.empty()) {
            s.push(temp.top());
            temp.pop();
        }

    }
};
