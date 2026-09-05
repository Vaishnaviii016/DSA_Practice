#include<iostream>
using namespace std;

int removeDuplicates(int arr[] , int n )
{
    int i=0;
    for(int j=1; j<n; j++){
        if(arr[j] != arr[i]){
            i++;
            arr[i] = arr[j];
        }
        
    }
    return i+1;         
}

    int main(){
        int n;
        cout<<"Enter the number of array"<<endl;
        cin>>n;

        int arr[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }

        cout<<endl;

        int result = removeDuplicates(arr, n );
        for(int i=0; i<result; i++){
            cout<<arr[i]<<" ";
        }

    }


