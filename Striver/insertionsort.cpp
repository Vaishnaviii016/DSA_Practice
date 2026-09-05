#include<iostream>
using namespace std;


void insertionSort(int n , int arr[]){
    for(int i=0; i<=n-1; i++){
        int j=i;
        while(j>0 && arr[j-1] > arr[j]){
               int temp = arr[j-1];
               arr[j-1] = arr[j];
               arr[j] = temp;
               j--;
        }
    }
}

int main(){
    int n;
    cout<<"Enter the value"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    insertionSort(n , arr);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}