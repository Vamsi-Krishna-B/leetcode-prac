from typing import List

def moveZeroes(nums: List[int]) -> None:
    j = 0  # boundary: everything before j is non-zero
    for i in range(len(nums)):
        if nums[i] != 0:
            nums[i], nums[j] = nums[j], nums[i]
            j += 1

nums = [0,1,0,3,12]
moveZeroes(nums)
print(nums)  # [1,3,12,0,0]