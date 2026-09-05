#include<iostream>
using namespace std;


void selection_sort(int arr[] , int n){
    for(int i=0; i<=n-2; i++){
        int min =i;

        for(int j=i; j<=n-1; j++){
            if(arr[j] < arr[min]){
                min =j;
            }
        }

        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}

void max_sort(int arr[] , int n){
    for(int i=0; i<=n-2; i++){
        int maxi = i;
        for(int j=i; j<=n-1; j++){
            if(arr[j]>arr[maxi]){
            maxi=j;
        }
    }
    
    int temp = arr[maxi];
    arr[maxi] = arr[i];
    arr[i] = temp;


}
}

int main(){
    int n;
    cout<<"Enter the number of array you want to sort"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    selection_sort(arr, n);
    // max_sort(arr, n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}