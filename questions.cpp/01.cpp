// largest element

#include<iostream>
using namespace std;


/*  int  largest(int arr[] , int n){
        int max=arr[0];
        
    for(int i=0; i<=n-1; i++){
    if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
   
}
int main(){
    int n;
    cout<<"Enter the number of element of array that you want to search"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

   int result =  largest(arr,n);
   cout<<"Largest = "<<result<<endl;

 }

____________________________________________________________________________________________________________________________*/



/* second largest 

int slargest(int arr[] , int n){
    int largest = 0;
    int slargest = -1;
    for(int i=1; i<n;i++){
        if(arr[i] >largest){
       slargest = largest;
       largest = arr[i];
        }
        else if(arr[i]< largest && arr[i]>slargest){
    slargest = arr[i];
        }
    }
    return slargest;
}

int main(){
    int n;
    cout<<"Enter the number of element of array that you want to search"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

   int result =  slargest(arr,n);
   cout<<"sLargest = "<<result<<endl;

 }

________________________________________________________________________________________________________________*/

bool isSorted(int arr[], int n){
    for(int i = 1; i < n; i++){
        if(arr[i] >= arr[i - 1]){
            
        }
        else{
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cout<<"Enter the number of array  you want to check that it is sorted or not"<<endl;
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    if(!isSorted(arr, n)){
        cout << "not sorted" << endl;
    } else {
        cout << "sorted" << endl;
    }

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
