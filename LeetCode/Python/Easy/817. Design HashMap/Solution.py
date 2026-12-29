class MyHashMap:

    def __init__(self):
        self.size = 10000
        self.buckets = [[] for _ in range(self.size)]

    def put(self, key: int, value: int) -> None:
        index = key % self.size
        for i in self.buckets[index]:
            if i[0] == key:
                i[1] = value
                return
        self.buckets[index].append([key,value])

    def get(self, key: int) -> int:
        index = key % self.size
        for i in self.buckets[index]:
            if i[0] == key:
                return i[1]
        return -1

    def remove(self, key: int) -> None:
        index = key % self.size
        if self.get(key)==-1:
            return
        for i, j in enumerate(self.buckets[index]):
            if j[0] == key:
                self.buckets[index].pop(i)
                return


# Your MyHashMap object will be instantiated and called as such:
# obj = MyHashMap()
# obj.put(key,value)
# param_2 = obj.get(key)
# obj.remove(key)