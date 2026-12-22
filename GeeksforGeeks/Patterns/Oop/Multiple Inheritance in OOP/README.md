# 📝 Multiple Inheritance in OOP (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/multiple-inheritence-in-python/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-Python-blue)

### 💡 Tags
OOP, python, CPP

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Implement multiple inheritance using the following class hierarchy:

**Batsman → AllRounder ← Bowler**

**![image](https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/936617/Web/Other/blobid0_1795510822.webp)**

Create the following 3 classes:

**Batsman:**  Has a method setRuns() that accepts the runs scored and stores it.

**Bowler:**  Has a method setWickets() that accepts the wickets taken and stores it.

**AllRounder**  (inherits from both Batsman and Bowler): Has the following methods:

- setName() accepts the player name and stores it.
- getRating() returns the rating of the player, calculated as runs + (wickets * 20).
- display() prints name, runs, wickets and rating, separated by spaces.

**Note:**

- Batsman and Bowler are independent classes, each storing only its own field.
- The driver code creates an object of the AllRounder class, sets the name, runs and wickets using setName(), setRuns() and setWickets(), and calls display() to print the result.
- Use the exact method names given above, as the driver code depends on them.

**Examples:**

```
Input: name = "Hardik", runs = 300, wickets = 10
Output: Hardik 300 10 500
Explanation: Rating = 300 + (10 * 20) = 500.

```

```
Input: name = "Jadeja", runs = 450, wickets = 25
Output: Jadeja 450 25 950
Explanation: Rating = 450 + (25 * 20) = 950.
```