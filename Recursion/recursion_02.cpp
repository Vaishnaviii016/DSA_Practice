#include<iostream>
using namespace std;

/* void SwapArr(int i, int arr[], int n){
    if(i>=n/2) return;
    swap(arr[i] , arr[n-i-1]);
    SwapArr(i+1, arr,n);
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    SwapArr(0,arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}

_____________________________________________________________________________________________________________________________*/


/* bool f(int i , string &s){

if(i>=s.size()/2) return true;

if(s[i] != s[s.size()-i-1]) return false;

// swap(s[i] , s[s.size()-i-1]);
return f(i+1 , s);

}

int main(){
    string s;
    cout<<"Enter the string : "<<endl;
    cin>>s;

   cout<< f(0,s);
}
____________________________________________________________________________________________________________________________________*/


/* void f(int i, string &s){

    if(i>=s.size()/2) return;

    swap(s[i] , s[s.size()-i-1]);
    f(i+1 , s);
}

int main(){
    string s;
    cout<<"Enter the string"<<endl;
    cin>>s;
     f(0,s);
    cout<<"result: "<<s<<endl;
}
______________________________________________________________________________________________________________________________________*/


int f(int n){

    if(n<=1) return n;

    int last = f(n-1);
    int slast = f(n-2);
    return last+slast;
}

int main(){
    int n;
    cin>>n;

    cout<<f(n)<<endl;
}


