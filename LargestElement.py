def largest_element(arr):
    oldmax = arr[0]
    newmax = 0
    for i in range(1,len(arr)):
        newmax = arr[i]
        if newmax > oldmax:
            oldmax = newmax
    return oldmax

arr = [3,6,1,7,9,2,6,3,89,12]
print(largest_element(arr))