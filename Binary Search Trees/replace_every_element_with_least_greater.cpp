// t.c : O(n log n)
// s.c : O(n)
// better approach using BST pattern : inorder successor + BST tree creation

class Node {
    public:
    int data;
    Node* left;
    Node* right;
    
    Node(int data) {
        this -> data = data;
        this -> left = NULL;
        this -> right = NULL;
    }
};

class Solution {
    Node* insert(Node* root , int data , Node* &succ) {
        if(root == NULL) {
            return root = new Node(data);
        }
        else {
            if(root->data > data) {
                succ = root;
                root -> left = insert(root->left , data , succ);
            }
            else {
                root -> right = insert(root->right , data , succ);
            }
            return root;
        }
    }
  public:
    vector<int> findLeastGreater(vector<int>& arr) {
        int n = arr.size();
        Node* root = NULL;
        for(int i=n-1 ; i>=0 ; i--) {
            Node* succ = NULL;
            root = insert(root , arr[i] , succ);
            if(succ != NULL) {
                arr[i] = succ->data;
            }
            else {
                arr[i] = -1;
            }
        }
        return arr;
    }
};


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
