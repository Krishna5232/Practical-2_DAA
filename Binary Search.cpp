#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;
int binarySearch(const vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2; 
        if (arr[mid] == target) {
            return mid; 
        }
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1; 
}
int main() {
    int size, target;
    cout << "Enter the number of elements: ";
    if (!(cin >> size) || size <= 0) {
        cout << "Invalid array size." << endl;
        return 1;
    }
    vector<int> arr(size);
    cout << "Enter " << size << " integers:" << endl;
    for (int i = 0; i < size; ++i) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    cout << "\nSorted array for Binary Search: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    cout << "Enter the value to search for: ";
    cin >> target;
    int result = binarySearch(arr, target);
    if (result != -1) {
        cout << "Success! Element " << target << " found at index " << result << " (0-indexed)." << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }
    return 0;
}
