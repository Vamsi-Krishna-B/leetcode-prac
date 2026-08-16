#include<iostream>
#include<vector>
using namespace std;


void merge(vector<int> &arr,int low,int mid,int high){
    int left = low;
    int right = mid+1;
    vector<int> temp;
    while (left <= mid && right <= high){
        if (arr[left] <= arr [right]){
            temp.push_back(arr[left]);
            left++;
        } else {
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }
    while (right <= high){
        temp.push_back(arr[right]);
        right++;
    }
    for (int i=0;i<temp.size();i++){
        arr[i+low] = temp[i];
    }
}
void mergeSort(vector<int> &arr,int low,int high){
    if(low>=high) return;
   int mid = low + (high-low) /2;
   mergeSort(arr,low,mid);
   mergeSort(arr,mid+1,high);
   merge(arr,low,mid,high);
}

int main(){
    vector<int> arr = {3,5,1,3,5,8,4,2,6};
    mergeSort(arr,0,8);
    for(int num : arr){
        cout << num << " ";
    }
    cout << endl;
    return 0;
}