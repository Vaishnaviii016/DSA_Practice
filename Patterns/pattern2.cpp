#include<iostream>
using namespace std;


void pattern15(int n){
    for(int i=0; i<n; i++){
        for (char ch='A'; ch<='A'+i; ch++){
            cout<<'A'+i;
        }
        cout<<endl;
    }
}


int main(){
    int n;
    cout<<"Enter the value of n"<<endl;
    cin>>n;
    // pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
    // pattern5(n);
    // pattern6(n);
    // pattern7(n);
    // pattern8(n);
    // pattern9(n);
    // pattern10( n);
    // pattern11(n);
    // pattern12(n);
    // pattern13(n);
    // pattern14(n);
    pattern15(n);
    
}