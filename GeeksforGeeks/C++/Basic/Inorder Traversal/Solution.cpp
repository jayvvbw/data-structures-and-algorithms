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
  void inorder(Node* root, vector <int>& a)
  {
      if(root==nullptr)
      {
          return;
      }
      else
      {
          inorder(root->left,a);
          a.push_back(root->data);
          inorder(root->right,a);
      }
  }
    vector<int> inOrder(Node* root) {
        // code here
        vector<int> a;
        inorder(root, a);
        return a;
    }
};