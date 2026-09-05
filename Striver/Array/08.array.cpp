#include<iostream>
#include<map>
#include<vector>
#include<algorithm>
using namespace std;




/* better solution
string twoSum(int n  , vector<int>arr , int target){
  
     map<int,int>mpp;
     for(int i=0; i<n; i++){
        int a = arr[i];
        int more = target-a;

        if(mpp.find(more) != mpp.end()){
            return "Yes";
        }

        mpp[a] = i;
     }

     return "No";

}

int main(){
    int n ;
    cout<<"Enter the n "<<endl;
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the array"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<endl;

  int target ;
  cout<<"Enter the value of target"<<endl;
  cin>>target;

  string result = twoSum(n,arr,target);
  cout<<"Pair Present ?"<<result<<endl;
}
________________________________________________________________________*/


// optimal solution



void twoSum(int arr[] , int n , int target){
    int left = 0  , right = n-1;
    int sum = 0;
    sort(arr , arr+n);

    while(left < right){
          sum = arr[left] + arr[right];

          if(sum == target){
            cout<<"Elements found "<<arr[left]<<" and "<<arr[right]<<endl;
            return;
          }

          else if(sum < target){
            left++;
          }
          else{
            right--;
          }       
    }

    cout<<"Pair not found";
}

int main(){
    int n ;
    cout<<"Enter the number of n"<<endl;
    cin>>n;

    int arr[n];
    cout<<"Enter the array"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the target"<<endl;
    cin>>target;

   twoSum(arr,n,target);
}