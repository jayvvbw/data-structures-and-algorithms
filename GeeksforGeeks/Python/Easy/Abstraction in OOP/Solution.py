
from abc import ABC, abstractmethod

class Shape(ABC):
    def __init__(self, color):
        self.color = color

    def getColor(self):
        return self.color

    def getArea(self):
        pass


class Square(Shape):
    def __init__(self, color, side):
        super().__init__(color)
        self.side = side

    def setSide(self, side):
        self.side = side

    def getArea(self):
        return self.side * self.side
