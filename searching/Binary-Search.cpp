#include<iostream>
using namespace std;

int binarysearch(int arr[] , int n , int target){
    int start = 0; 
    int end = n-1;

    while(start <= end){
        int mid = (start + end)/2;

        if(target < arr[mid]){
            end = mid - 1;
        }

        else if(target > arr[mid]){
            start = mid+1;
        }

        else{
            return mid;
        }
    }
    return -1;
}


/*int recbinary(int arr[] , int n , int target , int start , int end){
   
    if(start <=end){
        int mid = (start + end) / 2;

        if(target < arr[mid]){
           return  recbinary(arr , target , mid-1 , end);
        }
        else if(target > arr[mid]){
            return recbinary(arr , target , end ,  );
        }

        else{
            return mid;
        }

    }
    return -1;
}*/

int main(){
    int n;
    cout<<"Enter the number of array"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
int target;
cout<<"Enter the target "<<endl;
cin>>target;

    int result = binarysearch(arr,n,target);
   

    if(result!=-1){
        cout<<"Target founf at index "<<result<<endl;
    }

    else{
        cout<<"Not found"<<endl;
    }
}