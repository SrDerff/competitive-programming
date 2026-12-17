class Solution:
    def eraseOverlapIntervals(self, intervals: list[list[int]]) -> int:
        intervals.sort(key=lambda x: x[1])
        prev=-1*5e4-1
        cnt=0
        for i in range(len(intervals)):
            if intervals[i][0]<prev: continue
            prev=intervals[i][1]
            cnt+=1
        return len(intervals)-cnt