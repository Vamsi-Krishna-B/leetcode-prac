#include<iostream>
#include<vector>

using namespace std;

int largest_element(vector<int> arr){
    int oldmax = arr[0];
    int newmax = 0;
    for(int a:arr){
        newmax = a;
        if (newmax > oldmax){
            oldmax = newmax;
        }
    }
    return oldmax;
}

int main(){
    vector<int> arr = {3,2,5,2,7,23,574,234};
    cout << largest_element(arr);
}