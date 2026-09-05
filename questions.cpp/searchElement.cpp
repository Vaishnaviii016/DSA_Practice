#include<iostream>
using namespace std;

int serachElmnt(int arr[] , int n , int key){

    for(int i=0; i<n; i++){
        if(arr[i] == key){
            return i;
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

    int result = serachElmnt(arr , n , key);
    if(result){
        cout<<"Key is present at index  = "<<result<<endl;
        
    }

    else{
        cout<<"Key is not present"<<endl;
    }
}