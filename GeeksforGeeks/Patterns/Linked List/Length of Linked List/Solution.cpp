/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    int getCount(Node* head) {
        // Code here
        int c=0;
        Node* temp = head;
        if(head==nullptr)
        {
            return 0;
        }
        while(temp)
        {
            c++;
            temp=temp->next;
        }
        return c;
    }
};