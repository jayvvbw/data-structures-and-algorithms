# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution(object):
    def inorder(self,a,root):
        if root is None:
            return
        self.inorder(a,root.left)
        a.append(root.val)
        self.inorder(a,root.right)

    def inorderTraversal(self, root):
        """
        :type root: Optional[TreeNode]
        :rtype: List[int]
        """
        a = []
        self.inorder(a,root)
        return a