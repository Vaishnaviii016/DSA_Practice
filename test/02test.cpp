#include<iostream>
#include<string>
#include<vector>
#include<set>
#include<climits>
#include<algorithm>
#include<unordered_map>
#include<sstream>
using namespace std;


int secondLargest(int arr[],  int n ){

    int secondLarge = INT8_MIN;
    int largest = INT8_MIN;

    for(int i=0; i<n; i++){
        if(arr[i] > largest){
            secondLarge = largest;
            largest = arr[i];
        }

  else if(arr[i] < largest && arr[i] > secondLarge){
    secondLarge = arr[i];
  }
    }

    return secondLarge;
}

void leftRotate(int arr[] , int n  , int d){
vector<int>temp;
for(int i=0; i<d; i++){
    temp.push_back(arr[i]);
}

// make 3 to 0
for(int i=d; i<n; i++){
    arr[i-d] = arr[i];
}

for(int i=n-d; i<n; i++){
    arr[i] = temp[i-(n-d)];
}
}

vector<int> unionArrays(int arr1[] , int n , int arr2[] , int m ){
   set<int>st;

   for(int i=0; i<n; i++){
    st.insert(arr1[i]);
   }

   for(int i=0; i<n; i++){
    st.insert(arr2[i]);
   }

   vector<int>unionArr;

   for(auto it : st){
     unionArr.push_back(it);
   }
   return unionArr;
}

vector<int> leaderinArray(int arr[], int n ){
  
    vector<int>ans;
    for(int i=0; i<n; i++){
      bool leader  = true;
              for(int j=i+1; j<n; j++){
                if(arr[j] > arr[i]){
                leader = false;
              }
            }
              if(leader == true){
                ans.push_back(arr[i]);
              }
    }
     return ans;
}

vector<int> leaderinArrays(int arr[] , int n ){
   int maxi = INT_MIN;
   vector<int>ans;
    for(int i=n-1; i>=0; i--){
        if(arr[i] > maxi){
            ans.push_back(arr[i]);
        }

        maxi = max(maxi, arr[i]);
    
    }
    reverse(ans.begin() , ans.end());

    return ans;
}

int maximumSubarraySum(int arr[], int n) {
    int maxi = INT_MIN;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];

        maxi = max((long long)maxi, sum);

        if (sum < 0) {
            sum = 0;
        }
    }

    return maxi;
}

int subarrayZeroOne(int arr[] , int n ){
    int maxi = 0;
    int zeroCount = 0;
    int oneCount  = 0;

    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(arr[j] == 1){
                oneCount++;
            }
            else{
                zeroCount++;
            }

            if(zeroCount == oneCount){
                maxi = max(maxi, j-i+1);
            }
        }
    }

    return maxi;
} 

vector<int> twoSum(int arr[] , int n , int target){
 
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i+1; j<n; j++){
            sum = arr[i] + arr[j];
            if(sum == target){
                return {i,j};
            }
            
        }
    }
    return {};
}

string TwoSum(vector<int>arr , int n , int target){
    int left = 0 , right  = n-1;
    int sum = 0;
    while(left < right){
        sum = arr[left + right];

        if(sum == target ){
            return "Yesss";
        }

        else if(sum < target){
            left++;
        }

        else{
            right--;
        }
    }

    return "Noooo";
}

void sortColors(int arr[] , int n ){
   
      int low = 0 , mid = 0;
      int high = n-1;

      while(mid <= high){
        if(arr[mid] == 0){
            swap(arr[low] , arr[mid]);
              low++;
              mid++;
        }

        else if(arr[mid]==1){
            mid++;
        }

        else{
            swap(arr[mid] , arr[high]);
            high--;
        }

      }
}

int countSubarray(int arr[] , int n , int k){
    int cnt = 0;
    for(int i=0; i<n; i++){
        int sum =0;
        for(int j=i; j<n; j++){
            sum = sum+arr[j];
              if(sum == k){
            cnt++;
        }
        }

      
    }
    return cnt;
}

int CountSubarraySum(vector<int>arr , int n , int k ){

unordered_map<int , int> mpp;

mpp[0] = 1;
int prefixSum = 0 , cnt = 0;
for(int i=0; i<n; i++){
    prefixSum += arr[i];
    int remove = prefixSum  - k;
    cnt += mpp[remove];
    mpp[prefixSum] +=1;
}

return cnt;

}

vector<int> ProductOfArrayExceptSelf(vector<int>arr , int n ){
  
    vector<int>ans(n , 1);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i != j){
                ans[i] *= arr[j];
            }
        }
    }

    return ans;
}

int longestconsecutive(vector<int>arr ,int n ){
    int longest = 1;
    int cnt =1;

        sort(arr.begin(), arr.end());
    for(int i=0; i<n; i++){
        if(arr[i] == arr[i-1]){
            continue;
        }

        else if(arr[i] == arr[i-1] + 1){
            cnt++;
        }

        else{
            cnt = 1;
        }

        longest = max(longest , cnt);
    }

    return longest;

}

vector<vector<int>> setMatrixZero(vector<vector<int>> arr , int n , int m ){
    vector<int>row(n,0);
    vector<int>col(m,0);

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(arr[i][j] == 0){
                row[i] = -1;
                col[j] = -1;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(row[i] || col[j]){
                arr[i][j] = 0;
            }
        }
}
return arr;
}

vector<vector<int>> rotateMatrixBy90(vector<vector<int>>arr , int n , int m  ){
 
     vector<vector<int>>ans(m,vector<int>(n));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
           ans[j][n-1-i] = arr[i][j];
        }
    }

    return ans;
}

vector<vector<int>> transposeMatrix(vector<vector<int>> arr , int n , int m ){
    vector<vector<int>>ans(m , vector<int>(n));
    for(int i=0; i<n; i++){
        for(int j=0; j<m;j++){
            ans[j][i] = arr[i][j];
        }
    }
    for(int i = 0; i < n; i++) {
        reverse(ans[i].begin(), ans[i].end());
    }

   
     return ans;

}

vector<vector<int>> SpiralMatrix( int n ){
    int top = 0;
    int right = n-1;
    int bottom = n-1;
    int left = 0;

    vector<vector<int>>ans(n,vector<int>(n,0));


    int cnt = 1;
    while(top <= bottom && left <= right){


        //  top to right
        for(int i=left; i<=right; i++){
            ans[top][i] = cnt++;
        }
        top++;

        //top to bottom
        for(int i=top; i<= bottom; i++){
            ans[i][right] = cnt++;
        }

        right--;

        //right to left
        if(top <= bottom){
            for(int i=right; i>=left; i--){
                ans[bottom][i] = cnt++;
            }
            bottom--;
        }

        // bottom to top
        if(left <= right){
            for(int i=bottom; i>= top; i--){
                ans[i][left] = cnt++;
            }
            left++;
        }
    }
    return ans;
}

vector<vector<int>> threeSum(vector<int>arr , int n ){

    vector<vector<int>>ans;
    set<vector<int>>s;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            for(int k=j+1; k<n; k++){
                if(arr[i] + arr[j] +arr[k] == 0){
                    vector<int> trip = {arr[i] , arr[j] , arr[k]};
                    sort(trip.begin() , trip.end());

                    if(s.find(trip) == s.end()){
                        s.insert(trip);
                        ans.push_back(trip);

                    }
                }
            }
        }
    }
    return ans;
}

vector<vector<int>> ThreeeSum(vector<int> arr , int n){
    set<vector<int>> uniquTriplets;
    for(int i=0; i<n; i++){
        int target = -arr[i];
        set<int>s;
        for(int j=i+1; j<n; j++){
            int third  = target-arr[j];
            
            if(s.find(third) != s.end()){
                vector<int> trip = {arr[i] , arr[j] , third};
                sort(trip.begin() , trip.end());
                uniquTriplets.insert(trip);
            }

            s.insert(arr[j]);
        }
    }
    vector<vector<int>>ans(uniquTriplets.begin() , uniquTriplets.end());
    return ans;
}

vector<vector<int>> Threesum(vector<int>arr , int n ){
    
    vector<vector<int>> ans;
    sort(arr.begin() , arr.end());
    for(int i=0; i<n; i++){
        int j=i+1;
        int k = n-1;

        if(i >0 && arr[i] == arr[i-1]) continue;

        while( j < k ){
            int sum =arr[i] + arr[j] + arr[k];

            if( sum < 0){
                 j++;
            }

            else if(sum > 0){
                k--;
            }

            else{
                ans.push_back({arr[i] , arr[j] , arr[k]});

                while( j<k && arr[j] == arr[j-1]){
                    j++;
                }
            }
        }
    }
    return ans;
}

vector<vector<int>> FourSum(vector<int>arr ,  int n , int target){

    sort(arr.begin() , arr.end());
    vector<vector<int>>ans;
    for(int i=0; i<n; i++){
        if(i >0 && arr[i] == arr[i-1]) continue;

        for(int j=i+1; j<n;){

            int p = j+1;
            int q = n-1;

            while( p < q){
                int sum = arr[i] + arr[j] + arr[p] + arr[q];

                if( sum > target ){
                    q--;
                }

                else if( sum  < target){
                    p++;
                }

                else{
                    ans.push_back({arr[i] , arr[j] , arr[p] , arr[q]});
                    p++;
                    q--;

                    while( p < q && arr[p] == arr[p-1]) p++;
                }
            }

            j++;
            while( j<n && arr[j] == arr[j-1]){
                j++;
            }
        }
    }
 return ans;

}

string longestCommonPrefix(vector<string>s){
    string ans = "";
    for(int i=0; i<s[0].size(); i++){
        char ch = s[0][i];

        for(int j=1; j<s.size(); j++)
        {
            if( i >= s[j].size() || s[j][i] !=ch){
                return ans;
            }
        }
        ans.push_back(ch);
    }

    return ans;
}

int findIndexofFirstOccurance(string haystack , string needle){

    for(int i=0; i<haystack.size(); i++){
        int j;
        for(j=0; j<needle.size(); j++){
            if(haystack[i+j] != needle[j]){
                break;
            }
        }

        if(j == needle.size()){
            return i;
        }
    }

    return -1;

}

string reverseWords(string s){

  stringstream ss(s);

  string word;
  string result = "";
  vector<string>ans;

    while(ss >> word){
        ans.push_back(word);
    }

    reverse(ans.begin() , ans.end());

    for(int i=0; i<ans.size(); i++){
        result += ans[i];


            if(i != ans.size() - 1) {
                result += " ";
            }
    }
  return result;
}

int romanTointeger(string s){

unordered_map<char , int>mpp = {

    {'I' , 1},
    {'V' , 5},
    {'X'  , 10},
    {'L' , 50},
    {'C'  , 100},
    {'D' , 500},
    {'M' , 1000}
};

int ans = 0;
for(int i=0; i<s.size(); i++){

    if(i+1 < s.size() && mpp[s[i]] < mpp[s[i+1]]){
        ans -= mpp[s[i]];
    }

    else{
        ans += mpp[s[i]];
    }
}

return ans;


}

string reverseWordsinStringIII(string s){
    int start = 0;
    for(int i=0; i<=s.size(); i++){
        if(i == s.size() || s[i] == ' '){
            reverse(s.begin()+start , s.begin()+i);
             start = i+1;
        }
       
    }

    return s;
}

bool detectCapital(string word){
    int n = word.size();
      
   bool allCapital = true;
   bool allSmall = true;
   bool firstCapital = true;


   for(int i=0; i<n; i++){
    if( word[i] >= 'A' && word[i] <= 'Z'){
        allSmall = false;
    }

    if(word[i] >= 'a' && word[i] <= 'z'){
        allCapital = false;
    }
   }

     if(word[0] >= 'A' && word[0] <= 'Z') {
            firstCapital = true;
        } else {
            firstCapital = false;
        }

       bool firstCapitalRestSmall = firstCapital;

        for(int i = 1; i < n; i++) {
            if(word[i] >= 'A' && word[i] <= 'Z') {
                firstCapitalRestSmall = false;
            }
        }

        return allCapital || allSmall || firstCapitalRestSmall;

}

char findtheDiffrence(string s, string t){
           unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++) {
            if(mp[t[i]] == 0) {
                return t[i];
            }
            mp[t[i]]--;
        }

        return ' ';
}

int lengthofLastWord(string s){
    int i=s.size()-1;
    int count = 0;
    while(i>=0 && s[i] == ' '){
        i--;
    }


    while(i>=0 && s[i] != ' '){
        count++;
        i--;
    }

    return count;
}



int main(){

 /*int n ;
    cout<<"Enter the number of array"<<endl;
    cin>>n;

    int arr[n];
    cout<<"Enter the element of array"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
   }

  int d;
  cout<<"Enter the value of d"<<endl;
  cin>>d;

  leftRotate(arr, n, d);
  for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
  }
   cout<<"Second Largest element is : "<<secondLargest(arr , n);*/

/*int n ;
cout<<"Enter the first array element"<<endl;
cin>>n;

int arr1[n];
cout<<"Enter array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr1[i];
}
cout<<endl;

int m ;
cout<<"Enter the second array"<<endl;
cin>>m;


int arr2[m];
cout<<"Enter the second array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr2[i];
}


 vector<int> result = unionArrays(arr1 , n , arr2 , m );
for(auto x : result){
    cout<<x <<" ";
}*/

/*int n ;
cout<<"Enter the number of array"<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

vector<int> result = leaderinArray(arr , n);

for(auto x : result){
    cout<<x<<" ";
}*/

/*int n ;
cout<<"Enter the array"<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0;i<n; i++){
    cin>>arr[i];
}

vector<int>result = leaderinArrays(arr , n );
for(auto x : result){
    cout<<x<<" ";
}*/

/*int n ;
cout<<"Enter the n"<<endl;
cin>>n; 

int arr[n];
cout<<"Enter the element of array"<<endl;
for(int i=0; i<n; i++)
{
    cin>>arr[i];
}


cout<<"Maximun subarray is : "<<maximumSubarraySum(arr , n );*/

/*int n ;
cout<<"Enter the number of array"<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

cout<<"Maximum subarray is : "<<subarrayZeroOne(arr,n);
*/

/*int n ;
cout<<"Enter the n"<<endl;
cin>>n; 

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

int target;
cout<<"Enter the target value"<<endl;
cin>>target;

vector<int> ans = twoSum(arr, n, target);

    if (!ans.empty()) {
        cout << "Indices: " << ans[0] << " " << ans[1];
    }
    else {
        cout << "No pair found";
    }*/

/*int n ;
cout<<"Enter the n"<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

 sortColors(arr , n );
for(int i=0; i<n; i++){
 cout<<arr[i]<<" ";
}*/

/*int n ;
cout<<"Enter the value of n "<<endl;
cin>>n;

int arr[n];
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

int k ;
cout<<"Enter the value of k"<<endl;
cin>>k;

cout<<"The count is : "<<countSubarray(arr , n , k);*/

/*int n ;
cout<<"Enter the array"<<endl;
cin>>n;

vector<int>arr(n);
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

int k;
cout<<"Enter the k"<<endl;
cin>>k;

cout<<"the count is : "<<CountSubarraySum(arr , n , k);*/

/*int n;
cout<<"Enter the number of array"<<endl;
cin>>n;

vector<int>arr(n);
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

vector<int> ans =  ProductOfArrayExceptSelf(arr , n );
for(auto it: ans){
    cout<<it<<" ";
}*/

/*int n;
cout<<"Enter the n"<<endl;
cin>>n;

vector<int>arr(n);
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
cin>>arr[i];
}

cout<<"Longest consecutive is : "<<longestconsecutive(arr , n)<<endl;*/

/*int n , m ;
cout<<"Enter the row and col number"<<endl;
cin>>n>>m;

vector<vector<int>>arr(n , vector<int>(m));
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cin>>arr[i][j];
    }
}

 arr = setMatrixZero(arr , n , m);

cout<<"Updated matrix"<<endl;
for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}*/

/* int n , m ;
 cout<<"Enter the number of rows and col"<<endl;
 cin>>n>>m;

 vector<vector<int>>arr(n , vector<int>(m));

 cout<<"Enter the array element"<<endl;
 for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cin>>arr[i][j];
    }
 }
 
 vector<vector<int>>ans = rotateMatrixBy90(arr, n , m );

 cout<<"Updated matrix is "<<endl;
 for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
 }*/

 /*int n , m;
 cout<<"Enter the value of n and m "<<endl;
 cin>>n>>m;

 vector<vector<int>>arr(n, vector<int>(m));
 cout<<"Enter the array element"<<endl;
 for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cin>>arr[i][j];
    }
 }

 vector<vector<int>>ans = transposeMatrix(arr , n , m);

 cout<<"Updated Matrix = "<<endl;
 for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
 }*/

/*int n ; 
 cout<<"Enter n "<<endl;
 cin>>n;

   vector<vector<int>> ans = SpiralMatrix(n);

    cout << "Spiral Matrix: " << endl;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << ans[i][j] <<" ";
        }
        cout << endl;
    }*/

/*int n ;
cout<<"Enter the n"<<endl;
cin>>n;

vector<int>arr(n);
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

vector<vector<int>>ans = Threesum(arr , n );
for(int i=0; i<ans.size(); i++){
    for(int j=0; j<ans[i].size(); j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
}*/

/*int n ;
cout<<"Enter the n "<<endl;
cin>>n;

vector<int>arr(n);
cout<<"Enter the array element"<<endl;
for(int i=0; i<n; i++){
cin>>arr[i];
}

int target;
cout<<"Enter the target"<<endl;
cin>>target;

vector<vector<int>>ans = FourSum(arr , n , target);
for(int i=0; i<n; i++){
    for(int j=0; j<n; j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
}*/

/*vector<string>s = {"flower" , "flight" , "flow"};
string answer = longestCommonPrefix(s);

cout<<"Longest Common Prefix is : "<<answer<<endl;*/

/*string haystack;
cout<<"Enter haystack"<<endl;
cin>>haystack;

string needle;
cout<<"Enter the needle"<<endl;
cin>>needle;
cout<<"The index of occurance is : "<<findIndexofFirstOccurance(haystack,needle);*/

/*string s;
cout<<"Enter the string"<<endl;
getline(cin , s);

 cout<<reverseWords(s);*/

/*string s;
cout<<"Enter the string"<<endl;
cin>>s;

cout<<"Integer = "<<romanTointeger(s);*/

/*string s;
cout<<"Enter the string"<<endl;
getline(cin , s);
cout<<"Reverse string is = "<<reverseWordsinStringIII(s);*/

/*string word;
cout<<"Enter the word"<<endl;
cin>>word;

cout<<boolalpha<<detectCapital(word);*/

/*string s;
cout<<"Enter first string"<<endl;
cin>>s;

string t;
cout<<"Enter the second string"<<endl;
cin>>t;

cout<<"The diffrence is : "<<findtheDiffrence(s,t);*/

/*string s;
cout<<"Enter the string "<<endl;
getline(cin , s);

cout<<"The length of the last word is : "<<lengthofLastWord(s);*/




}


