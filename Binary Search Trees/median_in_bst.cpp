// optimized approach
// t.c : O(n) , s.c : O(1)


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
  public:
    int findMedian(Node* root) {
        
        int n = 0;
        Node* curr = root;
        while(curr != NULL) {
            if(curr -> left == NULL) {
                n++;
                curr = curr -> right;
            }
            else {
                Node* prev = curr;
                prev = curr -> left;
                while(prev -> right && prev->right != curr) {
                    prev = prev -> right;
                }
                if(prev -> right == NULL) {
                    prev -> right = curr;
                    curr = curr -> left;
                }
                else {
                    prev -> right = NULL;
                    n++;
                    curr = curr -> right;
                }
            }
        }
        
        int target = (n & 1) ? (n+1)/2 : n/2;
        
        int cnt = 0;
        curr = root;
        while(curr != NULL) {
            if(curr -> left == NULL) {
                cnt++;
                if(cnt == target) {
                    return curr -> data;
                }
                curr = curr -> right;
            }
            else {
                Node* prev = curr -> left;
                while(prev -> right && prev->right != curr) {
                    prev = prev -> right;
                }
                if(prev -> right == NULL) {
                    prev -> right = curr;
                    curr = curr -> left;
                }
                else {
                    prev -> right = NULL;
                    cnt++;
                    if(cnt == target) return curr -> data;
                    curr = curr -> right;
                }
            }
        }
        return -1;
    }
};
