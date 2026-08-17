#include<vector>
#include<iostream>

using namespace std;

bool checkSortedRotate(vector<int>& arr){
        int n = arr.size();
        int drops = 0;
        for (int i=0;i < n ; i++){
            if (arr[i] > arr[(i+1)%n] ){
                drops+=1;
            }
            if (drops > 1){
                return false;
            }
        }
        return true;
}

int main(){
    vector<int> arr1 = {3,4,5,1,2};
    vector<int> arr2 = {3,5,4,1,2};

    cout << boolalpha;  // prints "true"/"false" instead of 1/0
    cout << checkSortedRotate(arr1) << endl;  // true
    cout << checkSortedRotate(arr2) << endl;  // false

    return 0;
}