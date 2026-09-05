#include<iostream>
using namespace std;

int binarySearch(int arr[] , int n , int key){
     int start =0 ,end= n-1;
     while( start <= end)
{
    int mid = (start + end)/2;
    if(arr[mid] == key){
        return mid;
    }

    else if(arr[mid] > key){
        end = mid-1;
    }

    else{
        start = mid+1;
    }
}     
return -1;
    
}

int main(){
    int n ;
    cout<<"Enter the number"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int key;
    cout<<"Enter the key"<<endl;
    cin>>key;

    int result = binarySearch(arr , n , key);
    
    if(result != -1){
        cout<<"key found at index : "<<result<<endl;
    }

    else{
       cout<<"Key not found";
    }

}


