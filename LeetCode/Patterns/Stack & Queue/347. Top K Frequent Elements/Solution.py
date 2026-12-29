import heapq
class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq = {}

        for i in nums:
            if i in freq:
                freq[i] += 1
            else:
                freq[i] = 1
        heap = []
        for i, j in freq.items():
            heapq.heappush(heap,(j,i))
            if len(heap) > k:
                heapq.heappop(heap)
        r = []
        for i, j in heap:
            r.append(j)
        return r
        