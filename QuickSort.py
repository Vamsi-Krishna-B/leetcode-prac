def partition(arr,low,high):
    pivot = arr[low]
    i = low
    j = high 
    while (i<j):
        while (arr[i]<=pivot and i<high):
            i+=1
        while (arr[j]>pivot and j>=low):
            j-=1 
        if (i<j):
           arr[i],arr[j] = arr[j],arr[i]
    arr[low],arr[j] = arr[j],arr[low]
    return j

def quick_sort(arr,low,high):
    if (low < high):
        r = partition(arr,low,high)
        quick_sort(arr,low,r-1)
        quick_sort(arr,r+1,high)

arr = [2,5,1,67567,7,244,786,96,45]
quick_sort(arr,0,8)
print(arr)