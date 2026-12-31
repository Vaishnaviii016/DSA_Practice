#include<iostream>
using namespace std;

int main(){

    string str = "madam";

    int start = 0 , end = str.length()-1;

     bool pallindrome = true;

     while(start < end){

        if(str[start] != str[end]){
            pallindrome = false;
            break;
        }

        start++;
        end--;
     }

     if(pallindrome){
        cout<<"Palindrome"<<endl;
     }

     else{
        cout<<"Not Palindrome";
     }
}