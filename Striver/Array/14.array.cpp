#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


/* vector<int>arrayLeader(vector<int>&arr){
    int n = arr.size();
    vector<int>ans;
    for(int i=0; i<n; i++){

      int  leader = true;

       for(int j=i+1; j<n; j++){
        if(arr[j] > arr[i]){
            leader = false;
            break;
        }
       }

       if(leader == true) ans.push_back(arr[i]);
    }



    return ans;
}*/


vector<int>arrayLeader(vector<int>&arr){
    int n = arr.size();
    int maxi = INT8_MIN;

    vector<int>ans;

    for(int i=n-1; i>=0; i--){
        if(arr[i] >maxi){
            ans.push_back(arr[i]);
        }

        maxi = max(maxi , arr[i]);
    }

    sort(arr.begin() , arr.end());

    return ans;
}

int main(){
    vector<int>arr {10,22,12,3,0,6};
    vector<int>ans = arrayLeader(arr);
    for(int x:ans){
        cout<<x<<" ";
    }
}