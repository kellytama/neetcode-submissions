class Solution:
    def maxArea(self, heights: List[int]) -> int:
        res = 0
        for i in range(len(heights)):
            for j in range(i + 1, len(heights)):
                curr_area = (j - i) * min(heights[i], heights[j])
                res = max(res, curr_area)

        return res