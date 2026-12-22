class ComplexNumber:
    def __init__(self, r, i):
        # Initialize real and imaginary parts
        # code here
        self.real = r
        self.imaginary = i

    def __add__(self, other):
        # Overload + operator to add two complex numbers
        # code here
        result = ComplexNumber(self.real + other.real, self.imaginary + other.imaginary)
        return result
