#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>>rotateMatrix(vector<vector<int>>arr ,int n , int m ){
 


 vector<vector<int>>ans(n , vector<int>(m));
 for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){

        ans[j][n-1-i] = arr[i][j];
    }
 }

 return ans;
}

int main(){
    int n , m ;
    cout<<"Enter the value of n and m "<<endl;
    cin>>n >>m ;

    vector<vector<int>>arr( n , vector<int>(m));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }

   vector<vector<int>>rotated = rotateMatrix(arr , n , m);
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<rotated[i][j]<<" ";
        }
        cout<<endl;
    }

}