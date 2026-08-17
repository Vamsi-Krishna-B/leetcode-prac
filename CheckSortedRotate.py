def check_sorted_rotate(arr):
    n = len(arr)
    drops = 0
    for i in range(n):
        if arr[i] > arr[(i + 1) % n]:
            drops += 1
        if drops > 1:
            return False
    return True

print(check_sorted_rotate([3,4,5,1,2]))  # True  (one drop: 5 -> 1)
print(check_sorted_rotate([3,5,4,1,2]))  # False (two drops: 5 -> 4, and 4->1 is fine... let's check: 3<5 ok,5>4 drop1,4>1 drop2 -> False)