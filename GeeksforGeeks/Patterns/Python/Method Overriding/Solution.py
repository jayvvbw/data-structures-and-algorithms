
class Employee:
    def __init__(self, id, salary):
        self.id = id
        self.salary = salary

    def getInfo(self):
        return ("EmployeeID:{} Salary:{}".format(self.id, self.salary))


class SalesEmployee(Employee):
    def __init__(self, id, salary, sales):
        super().__init__(id, salary)
        self.sales = sales

    def getInfo(self):
        return ("EmployeeID:{} Salary:{} Sales:{}".format(
            self.id, self.salary, self.sales
        ))
