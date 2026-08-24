class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        res = []
        # sort in ascending order 
        nums.sort()

        # 2 pointers 

        for i, num in enumerate(nums): 
            if num > 0: 
                break
            if i > 0 and num == nums[i - 1]: 
                continue 
                
            # left starting at beginning + 1
            # right starting at end
            l = i + 1
            r = len(nums) - 1

            while l < r: 
                threeSum = num + nums[l] + nums[r]
                if threeSum > 0: 
                    r -= 1
                elif threeSum < 0: 
                    l += 1
                else: 
                    res.append([num, nums[l], nums[r]])
                    l += 1
                    r -= 1
                    # skip duplicates since we already calculate it 
                    while nums[l] == nums[l - 1] and l < r: 
                        l += 1
        return res