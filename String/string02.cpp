#include<iostream>
using namespace std;

int main(){

    // reverse a string

    string str = "Hello";

    int start = 0 , end = str.length()-1;

    while(start < end){

      char temp = str[start];
          str[start] = str[end];
          str[end] = temp;

         str[start]++;
         str[end]--;

    }


    cout<<str<<endl;

}