#include<iostream>
#include<vector>
using namespace std;



// largest Element
int largetElement(int arr[] , int n ){
    int largest = arr[0];
    for(int i=0; i<n; i++){
     if(arr[i] > largest){
        largest = arr[i];
     }
    }
    return largest;
}



// secondLargest
int sLargest (int arr[] , int n ){
    int largest = arr[0];
    int sLargest = -1;

    for(int i=0; i<n; i++){
        if(arr[i] > largest){
            sLargest = largest;
            largest = arr[i];

        }

        else if(arr[i] < largest && arr[i] > sLargest){
            sLargest = arr[i];
        }
       
    }

     return sLargest;
}




// secondSmallest
int secondSmallest(int arr[] , int n ){

    int smallest = arr[0];
    int sSmallest = INT8_MAX;

    for(int i=1; i<n; i++){
        if(arr[i] < smallest){
            sSmallest = smallest;
            smallest = arr[i];
        }

        else if(arr[i] != smallest && arr[i] < sSmallest){
            sSmallest = arr[i];
        }
    }

    return sSmallest;
}



int isSorted (int arr[] , int n ){
    for(int i=1; i<n; i++){
      if(arr[i-1] <= arr[i]){
        return true;
      }

        else{
            return false;
        }
    }
}



int removeDuplicate (int arr[] , int n ){
    int i=0;
    for(int j=1 ; j<n ; j++){
        if(arr[i] != arr[j]){
            arr[i+1] = arr[j];
            i++;
        }
    }
    return i+1;
}




int main(){
    int n; 
    cout<<"Enter the array"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    //  int result = largetElement(arr , n);
    //  cout<<"Largest Element is  = "<<result<<endl;

    //  int result2 = sLargest(arr  , n);
    //  cout<<"SecondLargest is  = "<<result2<<endl;
     

    // int result3 = secondSmallest(arr , n);
    // cout<<"Second Smallest is  = "<<result3<<endl;


    //  if(isSorted(arr  , n)){
    //     cout<<"Array is Sorted"<<endl;
    //  }

    //  else{
    //     cout<<"Array is not sorted"<<endl;
    //  }


  int newLength =   removeDuplicate(arr , n);
    for(int i=0; i<newLength; i++){
        cout<<arr[i]<<" ";
    }
}