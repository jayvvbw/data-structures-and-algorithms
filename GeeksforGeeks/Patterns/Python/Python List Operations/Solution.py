class Solution:
    def insert(self, list, idx, val):
        # code here
        list.insert(idx,val)
            

    def update(self, list, idx, val):
        # code here
        list[idx] = val


    def remove(self, list, idx):
        # code here
        return list.pop(idx)


    def pop(self, list):
        # code here
        if list:
            return list.pop()
        return -1


    def clear(self, list):
        # code here
        list.clear()