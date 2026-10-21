// Que :- Insertion Sort

#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];            // element to insert
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];     // shift right
            j--;
        }

        arr[j + 1] = key;            // place key in the gap
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    insertionSort(arr, n);

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}