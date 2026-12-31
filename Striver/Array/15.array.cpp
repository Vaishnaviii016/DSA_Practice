#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

/*bool  linearSearch(vector<int>arr , int target){
    int n=arr.size();
    for(int i=0; i<n; i++){
      if(arr[i] == target){
        return true;
      }
    }

    return false;
}

int longestConsecutive(vector<int>arr){

    int ans = 0;

    int n=arr.size();

    for(int i=0; i<n; i++){
          int x = arr[i];
             int cnt = 1;

             while(linearSearch(arr , x+1)){
                x++;
                cnt++;
             }

             ans = max(ans , cnt);
    }
    return ans;
}*/




int longestConsecutive(vector<int>arr){
    int cnt = 0;
    int lastSmaller = INT8_MIN;
    int n = arr.size();
    int longest = 1;

    sort(arr.begin() , arr.end());
    for(int i=0; i<n; i++){
        if(arr[i]-1 == lastSmaller){
            cnt += 1;
            lastSmaller = arr[i];
        }
        else if(lastSmaller != arr[i]){
            cnt = 1;
            lastSmaller = arr[i];
        }

        longest  =  max(longest  , cnt);
    }
    return longest;
}



int main(){
    
    vector<int>arr = {102,4,100,1,101,3,2,1,1,};
    int ans = longestConsecutive(arr);
    cout<<"Longest Consecutive sequence is : "<<ans<<endl;

}