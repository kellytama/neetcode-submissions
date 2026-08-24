class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        numset = set(nums)
        res = 0

        for num in numset: 
            # no start of sequence 
            if (num - 1) not in numset: 
                length = 1
                while (num + length) in numset: 
                    length += 1
                res = max(res, length)

        return res