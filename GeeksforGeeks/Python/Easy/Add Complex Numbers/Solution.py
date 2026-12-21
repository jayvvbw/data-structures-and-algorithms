'''Structure of a Complex Number
class Complex:
    def __init__(self, real=0, img=0):
        self.real = real
        self.img = img
'''

class Solution:
    def add(self, c1, c2):
        # code here
        a = c1.real + c2.real
        b = c1.img + c2.img
        return Complex(a,b)