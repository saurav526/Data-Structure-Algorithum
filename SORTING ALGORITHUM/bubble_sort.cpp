#include <iostream>
#include <utility> // for swap
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool isSwap = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }

        // If no swaps happened, the array is already sorted
        if (!isSwap) {
            return;
        }
    }
}
// It is used to print the array after sorting
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n = 5;
    int arr[] = {4, 1, 5, 2, 3};
    // in main function we are calling the bubbleSort function and passing the array and its size as arguments. After sorting, we are printing the sorted array using the printArray function.
    bubbleSort(arr, n);
    printArray(arr, n); // Output: 1 2 3 4 5

    return 0;
}