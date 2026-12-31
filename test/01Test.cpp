#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

int largest(int arr[] , int n ){
    int max = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    return max;
}

int secondLargest(int arr[] , int n ){
  int largest = 0;
  int slargest = -1;

  for(int i=0; i<n; i++){
    if(arr[i] > largest){
        slargest = largest;
        largest = arr[i];
    }
    else if (arr[i] < largest && arr[i]>slargest){
        slargest = arr[i];
    }   
}
return slargest;
}

bool isSorted(int arr[] , int n ){
    for(int i=0; i<n; i++){
        if(arr[i-1] <= arr[i] && arr[i+1] >= arr[i]){
            return true;
        }
      
    }
    return false;
}

string reverseString(string s){
    int  start = 0;
    int  end = s.length()-1;
    while (start < end)
    {
        int temp  = s[start];
        s[start] = s[end];
        s[end] = temp;

        start++;
        end--;
    }
       return s;
}

void moveZero(int arr[] , int n ){
  

    vector<int> temp;
    
    for(int i=0; i<n; i++){
        if(arr[i] != 0){
            temp.push_back(arr[i]);
        }
    }

         int nonzero = temp.size();
         for(int i=0; i<temp.size(); i++){
              arr[i] = temp[i];
         }

         for(int i=nonzero; i<n; i++){
            arr[i] = 0;       
          }
    
}

bool containDuplicate(int arr[] , int n ){
for(int i = 0; i<n; i++){
    for(int j=i+1; j<n; j++){
        if(arr[i] == arr[j]){
            cout<<arr[i];
            return true;
        }
    }
}

return false;
}

vector<int> twoSum(int arr[] , int n  , int target){

    int sum = 0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            sum = arr[i]+arr[j];
            if(sum == target){
                return {i,j};
            }
        }
    }

    return {};

}

string  TwoSum( vector<int>arr , int n , int target){
    unordered_map<int , int> mpp;
    for(int i=0; i<n; i++){
        int a = arr[i];
        int more = target-a;
        if(mpp.find(more) != mpp.end()){
            return "YESS";
        }

        mpp[a] = i;
 
    }

    return "NOO";
}

int majorityEle(int arr[] , int n ){
    for(int i=0; i<n; i++){
        int cnt = 0;
        for(int j=0; j<n; j++){
            if(arr[i] == arr[j]){
                cnt++;
            }
        }

        if(cnt >= n/2){
            return arr[i];
        }

    
    }

    return -1;
}

int Majority(int arr[] , int n ){
    unordered_map<int , int> mpp;
    for(int i=0; i<n; i++){
        mpp[arr[i]]++;
    }

    for(auto it : mpp){
        if(it.second >= n/2){
            cout<<it.first<<" = "<<it.second<<endl;
        }
    }

    return -1;
}

/* int majorityElement(int arr[] , int n ){
//     int freq = 0 , ans = 0;
//     for(int i=0; i<n; i++){
//         if(freq == 0){
//             ans  = arr[i];
//         }

//         if(ans == arr[i]){
//             freq++;
//         }

//         else{
//             freq--;
//         }
//     }

//     return ans;
// }*/

int majorityElement(int arr[], int n) {
    int freq = 0, ans = 0;

    for (int i = 0; i < n; i++) {
        if (freq == 0) {
            ans = arr[i];
        }

        if (ans == arr[i]) {
            freq++;
        } else {
            freq--;
        }
    }

    // Verify the candidate
    freq = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == ans) {
            freq++;
        }
    }

    if (freq > n / 2) {
        return ans;
    }

    return -1;
}

int removeDuplicate(int arr[] , int n ){
    int i=0;
    for(int j=1; j<n; j++){
         if(arr[i] != arr[j]){
            i++;
            arr[i] = arr[j];
         }

    }
    return i+1;
}

int leftRotate(int arr[] , int n , int d){
    int temp[] = {1,2,3};

    for(int i = d; i<n; i++){
        arr[i-d]  = arr[i];
    }

    for(int i=n-d; i<n; i++){
        arr[i]= temp[i-(n-d)];
    }

    return 0;
}

int missingNumber(int arr[] , int n ){

for(int i=1; i<n; i++){
int flag = 0;
for(int j=0; j<n; j++){
     if(arr[j] == i){
     flag = 1;
}
 
}

if(flag == 0){
return i;
   }
   
      }
 return -1;
  }

int mostConsicutiveOnes(int arr[] , int n ){
int maxi =0;
int cnt = 0;
for(int i=0; i<n; i++){
    
    if(arr[i] == 1){
        cnt++;
    maxi = max(maxi , cnt);
    }

    else{
        cnt = 0;
    }
}

return maxi;
}

void moveNagative(int arr[], int n ){
    vector<int> nagative;
    vector<int> positive;

    for(int i=0; i<n; i++){
        if(arr[i] < 0){
            nagative.push_back(arr[i]);
        }

        else{
            positive.push_back(arr[i]);
        }
    }
    
int k = 0;

        for (int x : nagative) {
        arr[k++] = x;
        }

        for (int x : positive) {
        arr[k++] = x;
        }
}

void MoveNegative(int arr[] , int n ){
    int left = 0;
    int right = n-1;
    while(left < right){


        if(arr[left] < 0){
            left++;
        }

        else if (arr[right] >= 0){
            right--;
        }

        else {
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
        

             left ++;
             right--;
        }
    }
}

int longestSumK(int arr[] ,int n  , int k ){
    int length = 0; 
  
    for(int i=0; i<n; i++){
          int sum =0;
        for(int j=i; j<n; j++){
            sum += arr[j];

            
            if(sum == k){
            length =  max(length , j-i+1);
        }

    }
    
}
return length;
}


int main(){


/*  int n ;
//     cout<<"Enter the number of array"<<endl;
//     cin>>n;
//     vector<int>arr(n);
//     cout<<"Enter the array element"<<endl;
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }

// //    cout<<"Largest element is : "<< largest(arr,n);
// // cout<<"Second Largest Element is : "<<secondLargest(arr, n );
 



// //  cout<<boolalpha<<isSorted(arr,  n);
// // string s;
// // cout<<"Enter string"<<endl;
// //  getline(cin , s);
// //     cout<<"Reverse string is : "<<reverseString(s);

   

// //  moveZero(arr, n );


// //  for(int i=0; i<n; i++){
// //     cout<<arr[i]<<" ";
// //  }

// // cout<<boolalpha<<containDuplicate(arr, n );

// int target;
// cout<<"Enter target value"<<endl;
// cin>>target;
// // vector<int> ans = twoSum(arr, n, target);

// // if (ans.size() == 2) {
// //     cout << "Indices: " << ans[0] << " " << ans[1] << endl;
// // } else {
// //     cout << "Pair not found" << endl;
// // }


// cout<<TwoSum(arr,n , target);*/

/*cout<<"Element is : "<<majorityEle(arr,n);
// Majority(arr, n);
// cout<<"Majority element is : "<<majorityElement(arr, n );


// int result = removeDuplicate(arr, n);

// for (int i = 0; i < result; i++) {
//     cout << arr[i] << " ";
// }

// int d;
// cout<<"Enter the value of d"<<endl;
// cin>>d;

//  leftRotate(arr , n , d);

// for(int i=0; i<n; i++){
//     cout<<arr[i]<<" ";
// }


// cout<<"Misssing number is : " <<missingNumber(arr, n );


//   cout<<"Most Consicutive One's is : "<<mostConsicutiveOnes(arr, n );*/

/*int n;
// cout<<"Enter the number of array"<<endl;
// cin>>n; 
// int arr[n];
// cout<<"Enter the array element"<<endl;
// for(int i=0; i<n; i++){
//     cin>>arr[i];
// }*/
  
/*moveNagative(arr , n);
// for(int i=0; i<n; i++){
//     cout<<arr[i]<<" ";
// }

MoveNegative(arr , n);
for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
}*/

//  int k ;
//  cout<<"Enter the value of k "<<endl;
//  cin>>k;

//  cout<<"Lonegest sum is :"<<longestSumK(arr , n , k );
int n ;
cout<<"Enter the number of array"<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

int k;
cout<<"Enter the k"<<endl;
cin>>k;


cout << "Longest subarray length: "
     << longestSumK(arr, n, k);

}