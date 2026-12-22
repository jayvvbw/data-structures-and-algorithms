class Person:
    
    def setPersonDetails(self, n, a):
        self.name = n
        self.age = a


class Employee(Person):
    # Add setEmpId() method here
    def setEmpId(self, id):
        self.id = id
    

class Manager(Employee):
    # Add setTeamSize() and display() methods here
    def setTeamSize(self, team):
            self.team = team
    def display(self):
        print(self.name, self.age, self.id, self.team)
