def merge(arr,low,mid,high):
    left = low
    right = mid + 1
    temp = []
    while left <= mid and right <= high:
        if arr[left] <= arr[right]:
            temp.append(arr[left])
            left+=1
        else:
            temp.append(arr[right])
            right+=1 
    while left <= mid:
        temp.append(arr[left])
        left+=1
    while right <= high:
        temp.append(arr[right])
        right+=1
    return temp

def merge_sort(arr,low,high):
    if low >= high:
        return 
    mid = low + int((high-low)/2)
    merge_sort(arr,low,mid)
    merge_sort(arr,mid+1,high)
    temp = merge(arr,low,mid,high)
    for i in range(len(temp)):
        arr[low + i] = temp[i]

result = [3,4,6,1,3,6,8,2,7,4]
merge_sort(result, 0, 9)
print(result)