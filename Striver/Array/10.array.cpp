#include<iostream>
#include<vector>
#include<map>
using namespace std;




/* bruteforce soution
int majorityElement(int arr[] , int n ){

    int cnt = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(arr[j] == arr[i]){
                cnt++;
            }
        }

        if(cnt > n/2) return arr[i];
    }

    return -1;
}

int main(){
    int n ;
    cout<<"Enter the n"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;

    int result = majorityElement(arr,n);
    cout<<"Majority Element is : "<<result<<endl;
}
_______________________________________________________________________________________*/




/* better Solution

int majorityElement(vector<int>arr , int n  ){


    map<int , int> mpp;

    for(int i=0; i<arr.size(); i++){
        mpp[arr[i]]++;
    }

   
    for(auto it :mpp){
        if(it.second > (arr.size()/2)){
            return it.first;
        }
    }
    return -1;

}

int main(){
  int n ;
  cout<<"Enter n "<<endl;
  cin>>n;

  vector<int>arr(n);
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }

  cout<<endl;

  int result = majorityElement(arr , n);
  cout<<"Majority Element "<<result<<endl;


}
___________________________________________________________________________________________*/



// optimal solution

int majorityElement(int arr[] , int n ){
    int el;
    int cnt = 0;

    for(int i=0; i<n; i++){
        if(cnt == 0){
            cnt = 1;
            el = arr[i];
        }

        else if(arr[i] == el){
            cnt++;
        }
        else{
            cnt--;
        }
    }

    int cnt1 = 0;
    for(int i=0; i<n; i++){
        if(arr[i] == el) cnt1++;
    }

    if(cnt1 > n/2){
        return el;
    }
    return -1;

}


int main(){
    int n;
    cout<<"Enter the n"<<endl;
    cin>>n; 
    
    int arr[n];
    cout<<"Enter the array"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<endl;


    int result = majorityElement(arr,n);
    cout<<"Majority Element is : "<<result<<endl;


}
