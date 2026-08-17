#include<iostream>
#include<vector>

using namespace std;

int removeDuplicates(vector<int>& arr){

    if (arr.empty()){
        return 0;
    }
    int j = 0;
    for(int i=1;i<arr.size();i++){
        if(arr[i]!=arr[j]){
            j+=1;
            arr[j]=arr[i];
        }
    }
    return j+1;
}

int main(){
    vector<int> nums = {1,1,2};
    cout << removeDuplicates(nums);
}