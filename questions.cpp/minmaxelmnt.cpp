#include<iostream>
using namespace std;

int SmallestElmnt(int arr[] , int n){

    int min = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i] < min){
            min= arr[i];
        }
    }
    return min;

}

int LargetElmnt(int arr[] , int n ){
    int max = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    return max;
}

int main(){
    int n ;
    cout<<"Enter the n "<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    cout<<"Minimum Element is : "<<SmallestElmnt(arr , n)<<endl;
    cout<<"Maximum Element is : "<<LargetElmnt(arr , n)<<endl;
}
