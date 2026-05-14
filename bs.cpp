#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 3, 5, 7, 9};  // predefined sorted array
    int n = 5;
    int key = 7;  // element to search

    int low = 0, high = n - 1, mid;
    int found = -1;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            found = mid;
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (found != -1)
        cout << "Element found at index: " << found;
    else
        cout << "Element not found";

    return 0;
}
