class myQueue {
  private:
  stack<int> s1,s2;
  int s;
  public:
    myQueue() {
        // Initialize your data members
        s=0;
    }
//costly pop
    void enqueue(int x) {
        // Implement enqueue operation
        s1.push(x);
        s++;
    }

    void dequeue() {
        // Implement dequeue operation
        if(s1.empty() && s2.empty())
        {
            return;
        }
        if(s2.empty())
        {
            while(!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }
        s2.pop();
        s--;
    }

    int front() {
        // Implement front operation
        if(s1.empty() && s2.empty())
        {
            return -1;
        }
        if(s2.empty())
        {
            while(!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }
        return s2.top();
    }

    int size() {
        // Implement size operation
        return s;
    }
};
