#include<iostream>
#include<vector>
using namespace std;



// left Rotate by one
void leftRotatebyOne(int arr[] , int n ){
    int temp = arr[0];
    for(int i=1; i<n; i++){
        arr[i-1] = arr[i];
    }

    arr[n-1] = temp;
}



// left rotate by d place
void leftRotatebyD(int arr[] , int n  , int d){
    

    d = d%n;
    int temp[d];

    for(int i=0; i<n; i++){
        temp[i] = arr[i];
    }

    for(int i=d; i<n; i++){
        arr[i-d] = arr[i];
    }

    for(int i=n-d; i<n; i++){
        arr[i] = temp[i-(n-d)];
    }

}



// move Zero at the end of the array
void moveZero(int arr[] , int n ){
    
    vector<int> temp;
    for(int i=0; i<n; i++){
        if(arr[i] != 0){
            temp.push_back(arr[i]);
        }
    }

    for(int i=0; i<temp.size(); i++){
        arr[i] = temp[i];
    }

    int nonzero = temp.size();

    for(int i=nonzero; i<n; i++){
        arr[i]  = 0;
    }
}




// union of two sorted array

vector<int>unionOfSortedArray(vector<int>a , vector<int>b  ){
    int n1  = a.size();
    int n2 = b.size();

    int i=0;
    int j=0;

    vector<int> unionArr;

    while(i<n1 && j<n2){

        if(a[i] <= b[j]){
            if(unionArr.size()==0 || unionArr.back() != a[i]){
                unionArr.push_back(a[i]);
            }
            i++;
        }

        else {
            if(unionArr.size()==0 || unionArr.back() != b[j]){
                unionArr.push_back(b[j]);
            }
            j++;
        }
    }


    while(i<n1){
           if(unionArr.size()==0 || unionArr.back() != a[i]){
                unionArr.push_back(a[i]);
            }
            i++;
    }


    while(j<n2){
          if(unionArr.size()==0 || unionArr.back() != b[j]){
                unionArr.push_back(b[j]);
            }
            j++;
    }

    return unionArr;
}




//insertn of the array

vector<int>insertionOfArray(vector<int>a , vector<int>b){
    int n  = a.size();
    int m  = b.size();

    vector<int> ans;

    vector<int> vis(m , 0);

   for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        if(a[i] == b[j] && vis[j]==0){
            ans.push_back(a[i]);
            vis[j] = 1;
            break;
        }


        if(b[j] > a[i]){
            break;
        }
    }
   }
   return ans;

}

int main(){
    // int n ;
    // cout<<"Enter the number of array"<<endl;
    // cin>>n;


    // int arr[n];
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }
    // cout<<endl;

    // leftRotatebyOne(arr , n);
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }

    // int d;
    // cout<<"Enter the d"<<endl;
    // cin>>d;

    //  leftRotatebyD(arr , n ,d);
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }


    // moveZero(arr , n);
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }



//     int n1 , n2;
//     cout<<"Enter the value of n1"<<endl;
//     cin>>n1;


//     cout<<"Enter the value of n2"<<endl;
//     cin>>n2;


//     vector<int>a(n1);
//     cout<<"Enter the first array"<<endl;
//     for(int i=0; i<n1; i++){
//         cin>>a[i];
//     }
//     cout<<endl;

//     vector<int>b(n2);
//     cout<<"Enter the second array"<<endl;
//     for(int i=0; i<n2; i++){
//         cin>>b[i];
//     }

//     cout<<endl;


//    vector<int>result =  unionOfSortedArray(a , b);

//    for(int i: result){
//     cout<<i<<" ";
//    }

int n , m;


cout<<"Enter the size of first array"<<endl;
cin>>n;

cout<<"Enter the size of second array"<<endl;
cin>>m;

vector<int>a(n);
cout<<"Enter the value of first array"<<endl;
for(int i=0; i<n; i++){
    cin>>a[i];
}

vector<int>b(m);
cout<<"Enter the value of second array"<<endl;
for(int i=0; i<m; i++){
    cin>>b[i];
}

vector<int> result = insertionOfArray(a, b);


for(int i: result){
    cout<<i<<" ";
}



}




