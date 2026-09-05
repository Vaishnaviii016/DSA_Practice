#include<iostream>
using namespace std;


int linearSearch(int arr[],int n, int target){
    for(int i=0; i<n; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
    int n;
    cout<<"Enter the number of array"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the target you want to search"<<endl;
   cin>>target;

    int result = linearSearch(arr,n, target);
      if(result != -1){
        cout<<"target found at index = "<<result<<endl;
        cout<<"target = "<<target;
      }

      else{
        cout<<"Not found"<<endl;
      }

}