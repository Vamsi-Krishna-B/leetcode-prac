def bubble_sort(arr,n):
    if n > 0 :
        for i in range(n):
            if arr[i] > arr[i+1]:
                arr[i] , arr[i+1] = arr[i+1] , arr[i]
        bubble_sort(arr,n-1)
    return
arr = [3,5,2,7,3,6,8,1,32]
bubble_sort(arr,len(arr)-1)
print(arr)