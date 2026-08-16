#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[low];
    int i = low;
    int j = high;
    
    while (i < j) {
        while (arr[i] <= pivot && i <= high) {
            i++;
        }
        while (arr[j] > pivot && j >= low) {
            j--;
        }
        if (i < j) {
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[low], arr[j]);
    return j;
}

void quick_sort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int r = partition(arr, low, high);
        quick_sort(arr, low, r - 1);
        quick_sort(arr, r + 1, high);
    }
}

int main() {
    vector<int> arr = {2, 5, 1, 67567, 7, 244, 786, 96, 45};
    
    quick_sort(arr, 0, arr.size() - 1);
    
    cout << "Sorted array: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}
