/* Structure of doubly linked list Node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};*/
class Solution {
  public:
    vector<vector<int>> displayList(Node *head) {
        // code here
        vector<vector<int>> a(2);
        if(head==nullptr)
        {
            return a;
        }
        Node* temp = head;
        while(temp)
        {
            a[0].push_back(temp->data);
            temp=temp->next;
        }
        temp = head;
        while(temp->next)
        {
            temp=temp->next;
        }
    
        while(temp)
        {            
            a[1].push_back(temp->data);
            temp=temp->prev;
        }
        return a;
        
        
    }
};