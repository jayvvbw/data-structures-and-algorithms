class MyTuple:

    def search(self, tup, x):
        # code here
        return tup.index(x) if x in tup else -1
        
    def countOccurrences(self, tup, x):
        # code here
        return tup.count(x)

    def maximum(self, tup):
        # code here
        return max(tup)

    def minimum(self, tup):
        # code here
        return min(tup)

    def total(self, tup):
        # code here
        return sum(tup)

    def size(self, tup):
        # code here
        return len(tup)