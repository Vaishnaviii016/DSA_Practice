#include<iostream>
using namespace std;


void bubblePass(int arr[], int j, int n) {
    if (j == n - 1) return;

    if (arr[j] > arr[j + 1]) {
        swap(arr[j], arr[j + 1]);
    }

    bubblePass(arr, j + 1, n);  // compare next pair
}

// This function handles how many passes to make
void bubbleSortRecursive(int arr[], int n) {
    if (n == 1) return;

    // Do one full pass
    bubblePass(arr, 0, n);

    // Recurse for remaining n-1 elements
    bubbleSortRecursive(arr, n - 1);
}

int main() {
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bubbleSortRecursive(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}