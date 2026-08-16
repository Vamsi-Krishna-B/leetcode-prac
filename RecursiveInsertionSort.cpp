#include<iostream>
#include<vector> 

using namespace std;

void insertionSort(vector<int> &arr,int i, int n){
    if (i>=n){
        return;
    }
    int j = i;
    while (j>0 && arr[j-1] > arr[j]){
        int temp = arr[j-1];
        arr[j-1] = arr[j];
        arr[j] = temp;
        j--;
    }
    insertionSort(arr,i+1,n);
}

int main(){
    vector<int> arr = {2,4,12,4,2,565,232,31,1,-43,-76};
    insertionSort(arr,0,arr.size());
    for (int n:arr){
        cout << n << " ";
    }
    cout << endl;
}