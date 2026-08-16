#include<iostream>
#include<vector>

using namespace std; 

void bubbleSort(vector<int> &arr,int n){
    if (n>0){
        for(int i=0;i<n;i++){
            if (arr[i] > arr[i+1]){
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
            }
        }
        bubbleSort(arr,n-1);
    }
}

int main(){
    vector<int> arr = {2,5,1,3,6,8,3,8};
    bubbleSort(arr,arr.size()-1);
    for(int n:arr){
        cout << n << " ";
    }
    cout << endl;
    return 0;
}