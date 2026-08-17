def second_largest(arr):
    if len(arr) < 2:
        return arr[0] if arr is not None else None
    largest = second = float('-inf')
    for a in arr:
        if a > largest:
            largest,second = a, largest
        elif largest > a > second:
            second = a
    return second

arr = [3,4,25,3,535,64,64,24,423,3]
print(second_largest(arr))