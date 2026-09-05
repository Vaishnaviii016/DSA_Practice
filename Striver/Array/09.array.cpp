#include<iostream>
using namespace std;

void sortArray(int arr[] , int n ){
    int low = 0;
    int mid = 0;
    int high = n-1;

    while(mid <= high){


        if(arr[mid] == 0){
            swap(arr[mid] , arr[low]);
            low++;
            mid++;
        }

        else if(arr[mid] == 1){
            mid++;
        }
        if(arr[mid] == 2){
           swap(arr[mid] , arr[high]);
           high--;
        }
    }
}

int main(){
    int n ;
    cout<<"Enter the n"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<endl;

    sortArray(arr,n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}