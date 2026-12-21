# 📝 Method Overriding (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/method-overriding-in-python/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-orange) ![Language](https://img.shields.io/badge/Language-Python-blue)

### 💡 Tags
python, CPP, Java, C#, JavaScript

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Implement classes  **Employee**  and  **SalesEmployee**  to demonstrate method overriding.

Employee has following attributes:

- id (int),
- salary (int),
- A constructor with parameters id and salary and,
- A method getInfo() returning the string “EmployeeID:{id} Salary:{salary}”.

SalesEmployee inherits from Employee with an additional attributes:

- sales (int, defaults to 0 if not provided),
- A constructor with parameters id, salary and sales, and calls constructor of Employee with id and salary,
- Overrides getInfo() to return the string “EmployeeID:{id} Salary:{salary} Sales:{sales}”.

**Note:**  The driver code handles class instantiation and output printing.

**Examples:**

```
Input: id = 103, salary = 70000, sales = 300
Output: EmployeeID:103 Salary:70000
        EmployeeID:103 Salary:70000 Sales:300
Explanation: Employee returns its own info string. SalesEmployee overrides getInfo() to add the sales value, so its output includes Sales:300.

```

```
Input: id = 7, salary = 25000, sales = 0

Output: EmployeeID:7 Salary:25000
        EmployeeID:7 Salary:25000 Sales:0

Explanation: Employee returns its own info string. SalesEmployee has sales 0, and its overridden getInfo() still prints Sales:0.
```