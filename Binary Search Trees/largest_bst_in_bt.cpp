// t.c : O(n)
// s.c : O(h)
// optimized approach
// very important question

/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class info {
    public:
        int maxi;
        int mini;
        bool isBST;
        int size;
};

class Solution {
    info solve(Node* root, int &ans) {
        if(root == NULL) {
            return {INT_MIN,INT_MAX,true,0};
        }
        
        info left = solve(root->left,ans);
        info right = solve(root->right,ans);
        
        info currNode;
        currNode.size = left.size + right.size+1;
        currNode.maxi = max(root->data , right.maxi);
        currNode.mini = min(root->data , left.mini);
        
        if(left.isBST && right.isBST && left.maxi < root -> data && right.mini > root->data) {
            currNode.isBST = true;
        }
        else {
            currNode.isBST = false;
        }
        
        if(currNode.isBST) {
            ans = max(ans,currNode.size);
        }
        return currNode;
    }
  public:
    int largestBst(Node *root) {
        int ans = INT_MIN;
        info answer = solve(root,ans);
        return ans;
    }
};
