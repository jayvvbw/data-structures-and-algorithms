/* Binary Tree node Structure 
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
};
 */

class Solution {
  public:
    int countLeaves(Node* root) {
        // code here
        if(root==nullptr)
        {
            return 0;
        }
        else if(root->left==nullptr && root->right==nullptr)
        {
            return 1;
        }
        else
        {
            return countLeaves(root->left) + countLeaves(root->right);
        }
    }
};