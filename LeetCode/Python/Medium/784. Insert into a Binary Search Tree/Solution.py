# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution(object):
    def insertIntoBST(self, root, val):
        """
        :type root: Optional[TreeNode]
        :type val: int
        :rtype: Optional[TreeNode]
        """
        p = root
        if(p is None):
            return TreeNode(val)
        while p:
            if p.val < val:
                if p.right is None:
                    p.right = TreeNode(val)
                    break
                p  = p.right
            else:
                if p.left is None:
                    p.left= TreeNode(val)
                    break
                p = p.left
        return root
        
        