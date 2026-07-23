#include <iostream>
#include <vector>
using namespace std;
int linearSearch(const vector<int>& arr, int target) {
    for (size_t i = 0; i < arr.size(); i++) {
        if (arr[i] == target) {
            return i; 
        }
    }
    return -1; 
}
int main() {
    int size, target;
    cout << "Enter the number of elements in the array: ";
    if (!(cin >> size) || size <= 0) {
        cout << "Invalid array size." << endl;
        return 1;
    }
    vector<int> arr(size);
    cout << "Enter " << size << " integers:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Element " << i << ": ";
        cin >> arr[i];
    }
    cout << "Enter the value to search for: ";
    cin >> target;Z
    int result = linearSearch(arr, target);
    if (result != -1) {
        cout << "\nSuccess: Element " << target << " found at index " << result << "." << endl;
    } else {
        cout << "\nError: Element " << target << " not found in the array." << endl;
    }
    return 0;
}
