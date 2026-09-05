#include<iostream>
using namespace std;

int maxConsicutiveOnes(int arr[],int n ){
    int maxi = 0;
    int cnt = 0;
    for(int i=0; i<n; i++){
        if(arr[i]==1){
            cnt++;
            maxi = max(maxi,cnt);

        }
        else{
            cnt=0;
        }
    }
    return maxi;
}

int main(){
    int n = 9;
    int arr[n];
    cout<<"Enter the array"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    int result = maxConsicutiveOnes(arr,n);
    cout<<"Max consicutive ones is : "<<result<<endl;
}