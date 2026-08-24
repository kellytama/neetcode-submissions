class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        l = 1
        r = max(piles)
        res = r

        # return min banan-per-hour that all 
        # bananas are eaten within h hours

        # hint: binary search 
        
        # upper bound: since h is always >= len(piles),
        # we can determine upper bound is time it takes
        # koko to eat a pile w/ x bananas

        while l <= r:
            mid = (l + r) // 2
            total_time = 0
            for p in piles: 
                total_time += math.ceil(float(p) / mid)
                
            if total_time <= h: 
                res = mid
                r = mid - 1
            else: 
                l = mid + 1
        return res