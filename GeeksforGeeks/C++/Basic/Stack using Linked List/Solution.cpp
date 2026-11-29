/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/

class myStack {
  private:
  Node* top;
  int s;
  
  public:
    myStack() {
        // Initialize your data members
        top = nullptr;
        s=0;
    }

    bool isEmpty() {
        // check if the stack is empty
        return top==nullptr;
    }

    void push(int x) {
        // Adds an element x at the top of the stack
        Node* newnode = new Node(x);
        newnode->next = top;
        top = newnode;
        s++;
    }

    void pop() {
        // Removes the top element of the stack
        if(isEmpty())
        {
            return;
        }
        else
        {
            Node* temp = top;
            top=top->next;
            delete temp;
            s--;
        }
    }

    int peek() {
        // Returns the top element of the stack
        // If stack is empty, return -1
        if(isEmpty())
        {
            return -1;
        }
        else
        {
            return top->data;
        }
    }

    int size() {
        // Returns the current size of the stack
        return s;
    }
};