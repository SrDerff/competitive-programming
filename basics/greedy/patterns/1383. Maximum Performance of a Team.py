class Solution:
    def maxPerformance(self, n: int, speed: list[int], efficiency: list[int], k: int) -> int:
        eng = []
        for eff,spd in zip(efficiency,speed):
            eng.append([eff,spd])
        eng.sort(reverse=True)
    
        min_heap = []
        ans=0
        speed=0
        for eff,spd in eng:
            if len(min_heap) == k:
                speed-=heapq.heappop(min_heap)
            speed+=spd
            heapq.heappush(min_heap, spd)
            ans=max(ans, speed*eff)
        return ans % (10**9+7)
