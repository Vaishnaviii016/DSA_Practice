#include<iostream>

using namespace std;


void bubblesort(int arr[] , int n){
    for(int i=n-1; i>=0; i--){
        for(int j=0; j<=i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
       }
    }
}




/*void stringBubble(string &s){

 int n= s.size();
for(int i=n-1; i>=0; i--){
    for(int j=0; j<=i-1; j++){
        if(s[j] > s[j + 1]) {
                swap(s[j], s[j + 1]);
            }
    }
}
}


 int main(){
    string s;
    cout<<"Enter the string : "<<endl;
    cin>>s;

    stringBubble(s);
    cout<<s;
 }*/


int main(){
    int n; 
    cout<<"Enter the number : ";
    cin>>n;
    int arr[n];
    for(int i=0; i< n;i++){
        cin>>arr[i];
    }
    bubblesort(arr , n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

