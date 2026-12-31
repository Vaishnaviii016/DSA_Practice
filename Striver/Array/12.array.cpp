// rearrange array element by sign

#include<iostream>
#include<vector>
using namespace std;

/*vector<int>rearrangeArray(vector<int>&arr){
  

    vector<int>pos;
    vector<int>neg;

    for(int i=0; i<arr.size(); i++){
        if(arr[i] > 0){
            pos.push_back(arr[i]);
        }

        if(arr[i] < 0){
            neg.push_back(arr[i]);
        }
    }
      vector<int> ans;

    for (int i = 0; i < pos.size(); i++) {
        ans.push_back(pos[i]);
        ans.push_back(neg[i]);
    }

    return ans;
}*/





/*vector<int> rearrangeArray(vector<int>& nums){

    int posIndex = 0;
    int negIndex = 1;
    vector<int>ans(nums.size());

    for(int i=0; i<nums.size(); i++){
        if(nums[i] < 0){
            ans[negIndex] = nums[i];
            negIndex += 2;
        }

        else{
            ans[posIndex] = nums[i];
            posIndex += 2;
        }
    }

    return ans;

}*/





vector<int> alternateNumber(vector<int>&arr){
    int n = arr.size();
    vector<int> pos , neg;
    for(int i=0;i<n; i++){
        if(arr[i] > 0){
            pos.push_back(arr[i]);
        }
        else{
            neg.push_back(arr[i]);
        }
    }


    if(pos.size() > neg.size()){
        for(int i=0; i<neg.size(); i++ ){
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }

        int index = neg.size()*2;
        for(int i=neg.size(); i<pos.size(); i++){
            arr[index] = pos[i];
            index++;
        }
    }


    else{
        for(int i=0; i<pos.size(); i++){
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }

        int index = pos.size()*2;
        for(int i=pos.size(); i<neg.size(); i++){
            arr[index] = neg[i];
            index++;
        }
    }
    return arr;
}




int main(){
    vector<int> nums = {-1 , 2 , 3 , 4 , -3, 1};

    // vector<int> ans = rearrangeArray(nums);
    vector<int>ans = alternateNumber(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}