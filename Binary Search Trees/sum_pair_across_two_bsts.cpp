// brute force approach
// t.c : O(n+m)
// s.c : O(m)

/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
    unordered_map<int,int> visited;
    int cnt = 0;
    void inorder(Node* root) {
        if(root == NULL) return ;
        
        inorder(root->left);
        visited[root->data] = 1;
        inorder(root->right);
    }
    
    void solve(Node* root , int x) {
        if(root == NULL) return ;
        
        int diff = x - root->data;
        if(visited[diff] == 1) {
            cnt++;
        }
        solve(root->left,x);
        solve(root->right,x);
    }
    
  public:
    int countPairs(Node* root1, Node* root2, int x) {
        
        inorder(root2);
        solve(root1,x);
        return cnt;
    }
};
