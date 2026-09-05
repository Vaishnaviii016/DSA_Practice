#include<iostream>
using namespace std;

void revArrinGrp(int arr[] , int n , int k ){

    for(int i=0; i<n; i += k){
        int left = i;
        int right  = min(i+k-1 , n-1);
        while(left < right){
            swap(arr[left] , arr[right]);
            left++;
            right--;
        }
    }
}

int main(){
    int n;
    cout<<"Enter the n"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int k;
    cout<<"Enter the value of k"<<endl;
    cin>>k;

    revArrinGrp(arr , n , k);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}