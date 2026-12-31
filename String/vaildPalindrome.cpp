#include<iostream>
using namespace std;




bool isAlpha(char ch){

    if( (ch >='0' && ch <='9')  || (tolower(ch)>='a' && tolower(ch)<='z')){
        return true;
    }
    return false;
}

bool validPalindrome(string s){
  int start = 0 , end = s.length()-1;

  while(start < end){
    if(!isAlpha(s[start])){
        start++;
        continue;
    }

    if (!isAlpha(s[end])){
        end--;
        continue;
    }

      if(tolower(s[start]) != tolower(s[end])){
        return false;
      }

      start ++;
      end--;
  }

  return true;

}

int main(){
    string str;
    cout<<"Enter the string"<<endl;
    cin>>str;

    if(validPalindrome(str)){
        cout<<"Palindrom";
    }

    else{
        cout<<"Not a palindrome";
    }
}