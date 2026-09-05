#include<iostream>
using namespace std;

void RowColSum(int a[][100] , int n){
  

    // row sum
    for(int i=0; i<n; i++){
        int rsum = 0;
        for(int j=0; j<n; j++){
            rsum += a[i][j];
        }
         cout << "Sum of row " << i << " = " << rsum << endl;
    }

// column sum
for(int j=0; j<n; j++){
    int csum = 0;
    for(int i=0; i<n; i++){
        csum += a[i][j];
    }
    cout<<"Sum of column "<< j <<"  = "<<csum<<endl;
}

}

int main(){
    int n;
    cout<<"Enter the n "<<endl;
    cin>>n;
    int a[100][100];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }

    RowColSum(a , n);

}

