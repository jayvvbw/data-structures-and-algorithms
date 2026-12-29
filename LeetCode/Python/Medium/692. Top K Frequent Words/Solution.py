import heapq
class Solution:
    def topKFrequent(self, words: list[str], k: int) -> list[str]:
        a = {}
        for i in words:
            a[i] = a.get(i,0) + 1
        heap = []
        for i, j in a.items():
                heapq.heappush(heap,(-j,i))
        r = []

        for i in range(k):
            r.append(heapq.heappop(heap)[1])
        return r
            

        