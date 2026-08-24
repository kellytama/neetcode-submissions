class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        left = 0
        right = len(numbers) - 1

        # 0 1 2 3
        # 1 2 3 4 
        while left < right:
            total = numbers[left] + numbers[right]
            # 1 + 4 = 5
            if total == target: 
                return [left + 1, right + 1]
            elif total > target: 
                right -= 1
            else: 
                left += 1

        return []