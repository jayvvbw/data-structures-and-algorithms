# 📝 Queue using Stack (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/queue-using-stack/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
Stack, Queue, Design-Pattern

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Implement a  **Queue** using  **stacks** . You are allowed to use only stack data structures to implement the queue.
The Queue must support the following operations:

**(i)**  **enqueue(x):**  Insert an element x at the rear of the queue.
 **(ii)**   **dequeue():**  Remove the element from the front of the queue.
 **(iii)**   **front()** : Return the front element if the queue is not empty, else return -1.
 **(iv)**   **size()** : Return the number of elements currently in the queue.

There will be a sequence of queries represented by 2d array  **queries[][]** . The queries are represented in numeric form:

- 1 x : Call enqueue(x)
- 2: Call dequeue()
- 3: Call front()
- 4: Call size()

You just have to implement the functions **** enqueue, dequeue, front and size. The driver code will handle the input and output.

**Examples:**

```
Input: queries[][] = [[1, 5], [1, 3], [1, 4], [3], [2], [4], [3]]
Output: [5, 2, 3]
Explanation: Queries on queue are as follows:
enqueue(5): Insert 5 at the rear of the queue.
enqueue(3): Insert 3 at the rear of the queue.
enqueue(4): Insert 4 at the rear of the queue.
front(): Return the front element i.e 5.
dequeue(): Remove the front element 5 from the queue.
size(): Queue now has 2 elements.
front(): Return the front element i.e 3.
```

```
Input: queries[][] = [[3], [4], [1, 10]]
Output: [-1, 0]
Explanation: Queries on queue are as follows:
front(): Queue is empty, return -1.
size(): Queue contains 0 elements return 0.
enqueue(10): Insert 10 at the rear (no output for enqueue).
```