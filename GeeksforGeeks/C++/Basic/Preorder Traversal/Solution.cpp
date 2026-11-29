/* Structure of Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};*/

class Solution {
  public:
    void preorder(Node* root, vector<int>& a)
    {
        if(root==nullptr)
        {
            return;
        }
        else
        {
            a.push_back(root->data);
            preorder(root->left,a);
            preorder(root->right,a);
        }
    }
    vector<int> preOrder(Node* root) {
        // code here
        vector<int> a;
        preorder(root,a);
        return a;
        
    }
};