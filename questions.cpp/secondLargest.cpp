#include<iostream>
using namespace std;

/* int slargest(int arr[] , int n ){
    int slargest = -1;
    int largest = -1;

    for(int i=0; i<n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }

    for(int i=0; i<n; i++){
        if(arr[i] > slargest && arr[i] != largest){
          slargest = arr[i];
        }
    }
    return slargest;
}

*/


int slargest (int arr[] , int n ){
    int largest = -1;
    int slargest = -1;
    for(int i=0; i<n; i++){

        if(arr[i] > largest){
            slargest = largest;
            largest = arr[i];
        }
           else if(arr[i] < largest && arr[i] > slargest){
         slargest = arr[i];
    }
    }
    return slargest;

 
}


int main(){
    int  n ;
    cout<<"Enter the element"<<endl;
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
    int result  = slargest(arr , n);
    cout<<"Second largest Element : "<<result<<endl;
}