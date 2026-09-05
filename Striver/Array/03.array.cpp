#include<iostream>
#include<vector>

using namespace std;


// bruteforce
// int findMissingNumber(int arr[] , int n )
// {
//     for(int i=1; i<=n; i++){
//        int  flag = 0;
//         for(int j=0; j<n-1; j++){
//             if(arr[j] == i){
//                 flag = 1;
//                 break;
//             }
//         }

//         if(flag==0){
//             return i;
//         }
//     }
// }

// int main(){
//   int n ;
//   cout<<"Enter the size of array"<<endl;
//   cin>>n;

//   int arr[n];
//   for(int i=0; i<n; i++){
//     cin>>arr[i];
//   }


//     int result  = findMissingNumber(arr,n);
//     cout<<"Missing number is = "<<result<<endl;

// _________________________________________________________________________________________________________________}



// better solution
//   int findMissingNumber(int arr[] , int n ){
//     vector<int>hash(n+1 , 0);

//     for(int i=0; i<n-1; i++){
//         hash[arr[i]]= 1;
//     }

//     for(int i=1; i<n; i++){
//         if(hash[i]==0){
//             return i;
//         }
//     }
//     return -1;
//   }

//   int main(){
//     int n;
//     cout << "Enter the value of N (range 1 to N): ";
//     cin >> n;

//     int arr[n - 1]; // Fixed: Array size N-1 hoga
//     cout << "Enter " << n - 1 << " elements: ";
//     for(int i = 0; i < n - 1; i++) { // Fixed: Read N-1 elements
//         cin >> arr[i];
//     }

//     int result = findMissingNumber(arr, n);
//     cout << "Missing number is : " << result << endl;


// ___________________________________________________________________________________________________________________________________________  }

// optimal solution

int findMissingNumber(int arr[] ,int n ){
    int totalSum = n*(n+1)/2;


    int arraySum = 0;
    for(int i=0; i<n; i++){
         arraySum  =+ arr[i];
    }  

    return totalSum - arraySum;
}






int main(){
    int n ;
    cout<<"Enter the n"<<endl;
    cin>>n;

    int arr[n-1];
    for(int i=0; i<n-1; i++){
        cin>>arr[i];
    }
    cout<<endl;

    int result = findMissingNumber(arr,n);
    cout<<"Missing numbe is :"<<result<<endl;  
}

