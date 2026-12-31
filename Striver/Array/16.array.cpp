#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


vector<vector<int>> setMatrixZero(vector<vector<int>>&arr , int n , int m){

  int col[m] =  {0};
  int row[n] = {0};

//   marked row and col -1;

for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
     if(arr[i][j] == 0){
        row[i] = 1;
        col[j] = 1;
     }
    }
}

// marked 1 into 0
for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        if(row[i] || col[j]){
            arr[i][j] = 0;
        }
    }

}


return arr;
  }

int main(){
    int n , m ;
    cout<<"Enter tha value of n and m "<<endl;
    cin>>n>>m;

    vector<vector<int>> arr(n, vector<int>(m));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }


      setMatrixZero(arr, n, m);

    // Print matrix
    cout << "Matrix after setting zeros:" << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}