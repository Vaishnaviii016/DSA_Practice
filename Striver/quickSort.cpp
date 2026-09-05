#include<iostream>
#include<vector>
using namespace std;


int partition (int arr[] , int low , int high){
    int pivot = arr[low];
    int i=low;
    int j = high;

    while(i<j){
        while(arr[i] <= pivot && i<=high-1){
            i++;
        }

        while(arr[j] > pivot && j<=low+1){
            j--;
        }

        if(i <j ) swap(arr[i] , arr[j]);
    }

   swap(arr[j] , arr[low]);
   return j ;

}


void qS(int arr[] , int low , int high){
    if(low < high){
        int pIndex = partition(arr , low , high);
        qS(arr , low , pIndex-1);
        qS(arr , pIndex+1 , high);
    }
}

 void quickSort(int arr[] , int n ){
 qS(arr , 0 , n-1);
}

int main(){
    int n;
    cout<<"Enter the value of n "<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    quickSort(arr , n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}