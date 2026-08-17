#include <vector>
#include <algorithm>
#include<iostream>

using namespace std;

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    k %= n;
    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
    for(int n:nums){
        cout <<n <<" ";
    }
}

int main() {
    vector<int> nums = {1,2,3,4,5,6,7};
    rotate(nums,3);
}