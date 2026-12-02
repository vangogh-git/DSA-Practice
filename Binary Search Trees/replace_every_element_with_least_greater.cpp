// brute force approach -> no use of BST here
// t.c : O(n^2)
// s.c : O(n)

class Solution {
  public:
    vector<int> findLeastGreater(vector<int>& arr) {
        
        vector<int> ans;
        
        for(int i=0 ; i<arr.size() ; i++){
            int mini = INT_MAX;
            for(int j=i+1 ; j<arr.size() ; j++) {
                if(arr[j] > arr[i] && arr[j] < mini) {
                    mini = arr[j];
                }
            }
            if(mini == INT_MAX) ans.push_back(-1);
            else ans.push_back(mini);
        }
        return ans;
    }
};
