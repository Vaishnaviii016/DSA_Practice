#include<iostream>
using namespace std;

// int partition(int arr[], int low, int high){
//     int pivot = arr[low];
//     int i=low;
//     int j=high;
//     while(i<j){
//         while(arr[i]<=pivot && i<=high-1){
//             i++;
//         }

//         while(arr[j]>pivot && j>= low+1){
//             j--;
//         }

//         if(i<j) {
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//    int temp = arr[low];
//    arr[low] = arr[high];
//    arr[high] = temp;
//     return j;
// }

// void qs(int arr[], int low, int high){
//     if(low<high){
//         int pindex = partition(arr , low, high);
//         qs(arr, low, pindex-1);
//         qs(arr, pindex+1, high);
//     }
// }

// }

// int main(){
//     int n;
//     cout<<"Enter the number of array"<<endl;
//     cin>>n;

//     int arr[n];
//     cout<<"Enter the array"<<endl;
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }

//     qs(arr ,0 , n-1);

//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
    

// }



int partition(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    int j = high;

    while (true) {
        while (i <= high && arr[i] <= pivot) i++;
        while (arr[j] > pivot) j--;

        if (i < j) {
            swap(arr[i], arr[j]);
        } else {
            break;
        }
    }

    swap(arr[low], arr[j]); // pivot goes to its correct position
    return j;
}

void qs(int arr[], int low, int high) {
    if (low < high) {
        int pindex = partition(arr, low, high);
        qs(arr, low, pindex - 1);
        qs(arr, pindex + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter the number of elements in array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    qs(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
