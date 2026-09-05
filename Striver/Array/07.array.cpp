// Find the logenst subarray with sum k




#include<iostream>
#include<vector>
#include<map>
using namespace std;


/* brute force solution
int longestSubArray(int arr[] , int n , int k){
    int length = 0;
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n; j++){
           sum += arr[j];
           if(sum == k){
            length = max(length , j-i+1);
           }
        }
    
    }
   return length;   
}

int main(){
    int n = 10;

    int arr[n];
    cout<<"Enter the array"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}
cout<<endl;
     
int  k ;
cout<<"Enter the value of k "<<endl;
cin>>k;

int result = longestSubArray(arr , n , k);
cout<<"Longest subarray is : "<<result<<endl;
     
}
___________________________________________________________________________*/




/* better solution
int longestSubarray(vector<int>arr, long long k){
    map<long long , int>preSumMap;

    int maxLen = 0;

    int sum  = 0;
    for(int i=0; i<arr.size(); i++){
        sum += arr[i];

        if(sum == k){
            maxLen = max(maxLen , i+1);
        }

        int rem = sum -k ;
        if(preSumMap.find(rem) != preSumMap.end()){
            int len = i-preSumMap[rem];
            maxLen = max(maxLen , len);

        }

        preSumMap[sum] = i;
    }

    return maxLen;

}

int main(){

    vector<int>arr = {1 ,2 , 3 , 1 , 1 , 1 , 1 , 4 ,3 ,2 };
    long long k;
    cout<<"Enter the number of k"<<endl;
    cin>>k;

    int result = longestSubarray(arr,k);
    cout<<"Longest subarray is : "<<result<<endl;

}
_________________________________________________________________________________________________*/

// optimal solution


int longestSubArray(vector<int>arr, int k){

    int right = 0;
    int left = 0;

    long long sum = arr[0];
    int n = arr.size();

    int maxLen = 0;
    while(right < n){
       


        while( left <= right && sum > k){
            sum -= arr[left];
            left++;

        }

        if(sum == k){
            maxLen = max(maxLen , right-left+1);
        }
        right++;
       if(right <n) sum +=arr[right];
  

    }

    return maxLen;
}


int main(){

  int n ;
  cout<<"Enter n "<<endl;
  cin>>n;
    vector<int>arr(n) ;
    cout<<"Enter the array"<<endl;
    for(int i=0; i<n; i++)
    {
       cin>>arr[i];
    }


    int k ;
    cout<<"Enter the value of k";
    cin>>k;

    int result = longestSubArray(arr , k);
    cout<<"The longest subarray is : "<<result<<endl;
}

