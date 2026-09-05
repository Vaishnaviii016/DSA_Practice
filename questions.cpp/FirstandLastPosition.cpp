#include<iostream>
using namespace std;


int FstandLstPosition(int arr[] , int n , int x){
    int first = -1 , last = -1;
    int start =0, end = n-1;
    while(start <= end){

        int mid  =  start + (end -start)/2;
        if(arr[mid] == x){
            first = mid;
            end = mid-1;
        }

        else if(arr[mid] < x){
            start = mid +1;
        }

        else{
            end = mid-1;
        }
    }

        start = 0 , end = n-1;
     while(start <= end){

        int mid  =  start + (end -start)/2;
        if(arr[mid] == x){
            last = mid;
            start = mid+1;
        }

        else if(arr[mid] < x){
            start = mid +1;
        }

        else{
            end = mid-1;
        }
    }   

     cout << "First Position = " << first << endl;
    cout << "Last Position = " << last << endl;
}

int main(){
    int n ;
    cout<<"Enter the n "<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int x;
    cout<<"Enter the value of x"<<endl;
    cin>>x;

    int ans = FstandLstPosition(arr , n , x);
    cout<<"first and last position is "<<ans<<endl;
}