class Solution:
    def findLongestChain(self, pairs: list[list[int]]) -> int:
        pairs.sort(key=lambda x: x[1])
        prev=-1*1001
        crr=0
        ans=0
        for i in range(len(pairs)):
            if pairs[i][0]<=prev:
                continue
            crr+=1
            ans=max(ans,crr)
            prev=pairs[i][1]
        return ans