class Employee:
    # Code Here
    def __init__(self,id,salary):
        self.id = id
        self.salary = salary
        

class SalesEmployee(Employee):
    # Code Here
    def __init__(self,id,salary,sales):
        super().__init__(id,salary)
        self.sales = sales
