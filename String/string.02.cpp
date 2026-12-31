#include<iostream>
using namespace std;

int main(){
    char str[12];
    cout<<"Enter the  string"<<endl;
    cin.getline(str,12);

    for(char ch : str){
        cout<<ch<<" ";
    }
    cout<<endl;



    int len = 0;
    for(int  i=0; i<str[i]!= '/0'; i++){
        len++;
    }

    cout<<"Length : "<<len<<endl;

 
    cout<<"Output : "<<str<<endl;
}