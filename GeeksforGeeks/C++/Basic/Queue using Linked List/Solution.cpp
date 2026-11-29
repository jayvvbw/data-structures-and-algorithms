class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class myQueue {
  private:
  Node* front;
  Node* rear;
  int s;
  public:
    myQueue() {
        // Initialize your data members
        front = rear = nullptr;
        s=0;
    }

    bool isEmpty() {
        // check if the queue is empty
        return front == nullptr;
    }

    void enqueue(int x) {
        // Adds an element x at the rear of the queue
        Node* newnode = new Node(x);
        if(isEmpty())
        {
            front = rear = newnode;
            s++;
        }
        else
        {
            rear->next = newnode;
            rear = newnode;
            s++;
        }
    }

    void dequeue() {
        // Removes the front element of the queue
        if(isEmpty())
        {
            return;
        }
        else if(front == rear)
        {
            front = rear = nullptr;
            s--;
        }
        else
        {
            Node* temp = front;
            front = front->next;
            delete temp;
            s--;
        }
    }

    int getFront() {
        // Returns the front element of the queue
        // If queue is empty, return -1
        if(isEmpty())
        {
            return -1;
        }
        return front->data;
    }

    int size() {
        // Returns the current size of the queue.
        return s;
    }
};
