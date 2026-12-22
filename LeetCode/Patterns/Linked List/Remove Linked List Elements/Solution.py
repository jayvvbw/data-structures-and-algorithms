# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeElements(self, head, val):
        """
        :type head: Optional[ListNode]
        :type val: int
        :rtype: Optional[ListNode]
        """
        dummy = ListNode(0)
        dummy.next = head
        purr = dummy
        curr = head

        while(curr):
            if curr.val == val:
                purr.next = curr.next
            else:
                purr = curr
            curr = curr.next
        return dummy.next
        