""" Class structure for Student
class Student:
    def __init__(self, id: int, name: str):
        self.id = id
        self.name = name
        self.bestFriend = None

    def setBestFriend(self, friend_student: 'Student') -> None:
        pass

    def changeBestFriend(self, new_friend: 'Student') -> None:
        pass

    def getBestFriend(self) -> 'Student':
        pass
"""


class Student:

    # Constructor to initialize student details
    def __init__(self, id: int, name: str):
        """code here"""
        self.id = id
        self.name = name
        self.bestFriend = None

    # Function to set the initial best friend
    def setBestFriend(self, friend_student: "Student") -> None:
        """code here"""
        self.bestFriend = friend_student
        

    # Function to update the best friend
    def changeBestFriend(self, new_friend: "Student") -> None:
        """code here"""
        self.bestFriend = new_friend

    # Function to return reference to the best friend
    def getBestFriend(self) -> "Student":
        """code here"""
        return self.bestFriend