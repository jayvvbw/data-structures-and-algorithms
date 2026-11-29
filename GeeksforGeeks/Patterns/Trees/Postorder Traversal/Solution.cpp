/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    void postorder(Node* root, vector<int>& a)
    {
        if(root==nullptr)
        {
            return;
        }
        else
        {
            postorder(root->left,a);
            postorder(root->right,a);
            a.push_back(root->data);
        }
    }
    vector<int> postOrder(Node* root) {
        // code here
        vector<int> a;
        postorder(root,a);
        return a;
    }
};