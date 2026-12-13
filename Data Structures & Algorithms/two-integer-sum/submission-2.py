class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        has_seen = {}

        for i, num in enumerate(nums):
            diff = target - num

            if diff in has_seen:
                return [has_seen[diff], i]
            else:
                has_seen[num] = i
        