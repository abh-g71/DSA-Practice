class Solution(object):
    def twoSum(self, nums, target):
        """
        :type nums: List[int]
        :type target: int
        :rtype: List[int]


        """
        seen = {}
        for i,j in enumerate(nums):
            need = target-j
            if need in seen:
                return [seen[need],i]
            seen[j]=i