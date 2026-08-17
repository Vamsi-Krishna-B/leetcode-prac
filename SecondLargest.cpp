#include <iostream>
#include <vector>
#include <limits>
#include <stdexcept>
using namespace std;

int secondLargest(const vector<int>& arr) {
    if (arr.size() < 2){
        if (arr.size() == 1){
            return arr[0];
        }else{
            return numeric_limits<int>::min();
        }
    }

    int largest = numeric_limits<int>::min();
    int second  = numeric_limits<int>::min();

    for (int a : arr) {
        if (a > largest) {
            second = largest;
            largest = a;
        } else if (a > second && a < largest) {
            second = a;
        }
    }
    return second;
}

int main() {
    vector<int> arr = {3, 4, 25, 3, 535, 64, 64, 24, 423, 3};
    cout << secondLargest(arr) << endl;  // 423
    return 0;
}