from typing import List

def removeDuplicates(nums: List[int]) -> int:
    if not nums:
        return 0

    j = 0  # slow pointer: boundary of unique elements
    for i in range(1, len(nums)):
        if nums[i] != nums[j]:
            j += 1
            nums[j] = nums[i]

    return j + 1  # number of unique elements

nums = [1, 1, 2]
k = removeDuplicates(nums)
print(k, nums)  # 2 [1, 2]