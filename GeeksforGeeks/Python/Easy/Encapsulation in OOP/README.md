# 📝 Encapsulation in OOP (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/encapsulation-in-python/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-Python-blue)

### 💡 Tags
python, CPP, Java, JavaScript, C#

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Implement a Person class that demonstrates encapsulation. This class should have two “private” attributes:

- name (string) with a default value of “Guest”.
- age (integer) with a default value of 18.

The class should provide public methods to access and modify these private attributes:

- **Getter Methods:**  getName() and getAge()
- **Setter Methods:**  setName(name) and setAge(age)

**Note:**  You only need to implement the Person class. Input reading, method calls, and printing the output are all handled by the driver code.

**Example:**

```
Input: Function calls: [Person(), getName(), setName("John"), setAge(21), getName(), getAge()]
Output: Guest John 21
Explanation: A new Person starts with the default name “Guest”. After the setters, the name becomes “John” and the age becomes 21.
```