class Solution:
    def findMinArrowShots(self, points: list[list[int]]) -> int:
        points.sort(key=lambda x: x[1])
        prev=float("-inf")
        cnt=0
        for i in range(len(points)):
            if points[i][0]<=prev: continue
            prev=points[i][1]
            cnt+=1
        return cnt