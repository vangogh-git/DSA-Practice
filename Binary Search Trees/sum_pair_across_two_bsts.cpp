// better approach
//t.c : O(n+m)
//s.c : O(h1+h2)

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
    int countPairs(Node* root1, Node* root2, int x) {
        
        stack<Node*> s1;
        stack<Node*> s2;
        
        Node* a = root1;
        Node* b = root2;
        
        int cnt = 0;
        
        while(true) {
            
            while(a) {
                s1.push(a);
                a = a -> left;
            }
            while(b) {
                s2.push(b);
                b = b -> right;
            }
            
            if(s1.empty() || s2.empty()) break;
            
            Node* t1 = s1.top();
            Node* t2 = s2.top();
            
            if(t1->data + t2->data == x) {
                cnt++;
                s1.pop();
                s2.pop();
                a = t1 -> right;
                b = t2 -> left;
            }
            else if(t1->data + t2 -> data < x) {
                s1.pop();
                a = t1 -> right;
            }
            else {
                s2.pop();
                b = t2 -> left;
            }
        }
        return cnt;
    }
};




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
