#include<iostream>
using namespace std;

void minmaxSum(int arr[] , int n  ){

    int sum = 0;
    int min = arr[0];
    int max = arr[0];
    
    for(int i=0; i<n; i++){
        sum += arr[i];
        if(arr[i] < min){
            min = arr[i];
        }

        if(arr[i] > max){
            max = arr[i];
        }

       
    }
     cout<<sum-max<<" "<<sum-min;
}

int main(){
    int n ;
    cout<<"Enter the number of array"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    minmaxSum(arr , n);
}