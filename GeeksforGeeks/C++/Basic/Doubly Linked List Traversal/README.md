# 📝 Doubly Linked List Traversal (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/display-doubly-linked-list--154650/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-blue) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
Doubly Linked List, Linked List

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Given  **head** of a doubly linked list containing n nodes, return a 2D array where:

- The first row **** contains the elements obtained by traversing the linked list in forward direction.
- The second row **** contains the elements obtained by traversing the linked list in backward direction.

**Examples:**

```
Input: head: 1 <-> 2 <-> 3 <-> 4 <-> 5
 
Output: [[1, 2, 3, 4, 5], [5, 4, 3, 2, 1]]
Explanation: After traversing forward the linked list will look like 1 -> 2 -> 3 -> 4 -> 5 and from backward will 5 -> 4 -> 3 -> 2 -> 1.

```

```
Input: head: 34 <-> 22
 
Output: [[34, 22], [22, 34]]
Explanation: After traversing forward the linked list will look like 34 -> 22 and from backward will 22 -> 34.
```

**Constraints:** 
1 ≤ n ≤ 105
0 ≤ data of nodes ≤ 105