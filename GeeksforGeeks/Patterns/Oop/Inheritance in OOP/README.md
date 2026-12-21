# 📝 Inheritance in OOP (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/inheritance-in-java/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-Python-blue)

### 💡 Tags
OOP, Java

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Implement the classes  **Employee** and  **SalesEmployee** to demonstrate inheritance.

- Employee contains attributes id (int) and salary (int), initialized via constructor Employee(id, salary).
- SalesEmployee inherits from Employee, contains an attribute sales (int), and its constructor SalesEmployee(id, salary, sales) invokes Employee's constructor to initialize inherited fields and sets sales.

![image](https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/936618/Web/Other/blobid0_1795511023.webp)

**Note:**  The driver code handles instantiation and output printing.

**Examples:**

```
Input: id = 14, salary = 30000, sales = 20
Output: 
14 30000
14 30000 20
Explanation: Employee has id 14 and salary 30000. SalesEmployee inherits id and salary and has sales 20.
```

```
Input: id = 101, salary = 50000, sales = 0
Output:
101 50000
101 50000 0
Explanation: Employee has id 101 and salary 50000. SalesEmployee inherits id and salary and has sales 0.
```