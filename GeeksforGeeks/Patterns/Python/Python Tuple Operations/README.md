# 📝 Python Tuple Operations (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/find-index-1614919939--145853/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-Python-blue)

### 💡 Tags
python

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Given a tuple of integers (it may contain duplicate elements), implement a class  **MyTuple**  that supports the following operations:

- **search(int x):** Return the 0-based index of the first occurrence of x in the tuple if it is present, otherwise return -1.
- **count(int x):**  Return the number of occurrences of x in the tuple.
- **maximum():**  Return the maximum element of the tuple.
- **minimum():**  Return the minimum element of the tuple.
- **total():**  Return the sum of all elements of the tuple.
- **size():**  Return the number of elements in the tuple.

There will be a sequence of q  **queries[][]** . The queries are represented in numeric form:

- 1 x - Call search(x)
- 2 x - Call count(x)
- 3 - Call maximum()
- 4 - Call minimum()
- 5 - Call total()
- 6 - Call size()

The driver code will convert the given list into a tuple, process the queries, call the corresponding functions, and print the output of every operation. You only need to implement the above six functions.

**Examples:**

```
Input: tuple = (1, 2, 3, 3, 2), queries[][] = [[1, 3], [2, 3], [3], [4], [5], [6]]
Output: [2, 2, 3, 1, 11, 5]
Explanation:
search(3): 3 appears at index 2 and 3, first occurrence is 2, so return 2.
count(3): 3 appears 2 times, so return 2.
maximum(): max element is 3.
minimum(): min element is 1.
total(): 1 + 2 + 3 + 3 + 2 = 11.
size(): the tuple has 5 elements, so return 5.
```

```
Input: tuple = (5, 5, 4, 5, 6), queries[][] = [[2, 5], [1, 4], [1, 9], [3], [4], [5], [6]]
Output: [3, 2, -1, 6, 4, 25, 5]
Explanation:
count(5): 5 appears 3 times, so return 3.
search(4): 4 is at index 2, so return 2.
search(9): 9 is not present, so return -1.
maximum(): max element is 6.
minimum(): min element is 4.
total(): 5 + 5 + 4 + 5 + 6 = 25.
size(): the tuple has 5 elements, so return 5.
```