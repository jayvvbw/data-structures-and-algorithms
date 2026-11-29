class myStack {
    queue<int> q;
    int s=0;

  public:

    void push(int x) {
        // Inserts an element x at the top of the stack
        int n = q.size();
        q.push(x);
        s++;
        for(int i=0;i<n;i++)
        {
            q.push(q.front());
            q.pop();
        }
    }

    void pop() {
        // Removes an element from the top of the stack
        if(q.empty())
        {
            return;
        }
        else
        {
            q.pop();
            s--;
        }
    }

    int top() {
        // Returns the top element of the stack
        // If stack is empty, return -1
        if(q.empty())
        {
            return -1;
        }
        else
        {
            return q.front();
        }
    }

    int size() {
        // Returns the current size of the stack
        return s;
    }
};
