#include<iostream>
using namespace std;

void reverseArr(int arr[] , int n ){
    int temp[n];
    for(int i=0; i<n ; i++){
        temp[i] = arr[n-i-1];
    }

    for(int i=0; i<n;i++){
        arr[i] = temp[i];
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

reverseArr(arr , n);
cout<<"Reverse array : "<<endl;
for(int i=0; i<n; i++)
{
    cout<<arr[i]<<" ";
}
}