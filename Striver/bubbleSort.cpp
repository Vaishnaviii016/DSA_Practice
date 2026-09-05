#include<iostream>
using namespace std;


void bubbleSort (int n , int arr[]){

     for(int i=n-1; i>=0; i--){
        for(int j=0; j<=i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]  = temp;
            }
        }
     }
}

int main(){
    int n ;
    cout<<"Enter the number of array you want to sort"<<endl;
  cin>>n;
  
  int arr[n];
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }
  cout<<endl;

  bubbleSort(n , arr);
  cout<<"Sorted array : "<<endl;
  for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
  }

    
}