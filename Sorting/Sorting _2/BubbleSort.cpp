#include<iostream>
using namespace std;

int bubbleSort(int arr[] , int n){
    for(int i=n-1; i>=1; i--){
    for(int j=0; j<=i-1; j++){
        if(arr[j] > arr[j+1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
        
    }
    }
}

int main(){
    int n;
    cout<<"Enter the number of array "<<endl;
    cin>>n;

    int arr[n];
    cout<<"Enter the array "<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    bubbleSort(arr,n);
    // selectionSort(arr , n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}