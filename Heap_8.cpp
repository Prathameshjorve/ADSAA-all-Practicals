#include <iostream>
using namespace std;

void maxHeapify(int arr[], int n, int i) {
    int largest = i, l = 2*i+1, r = 2*i+2;

    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

int main() {
    int arr[] = {10, 20, 5, 6, 1};
    int n = 5;

    for (int i = n/2-1; i >= 0; i--)
        maxHeapify(arr, n, i);

    cout << "Max: " << arr[0];
}