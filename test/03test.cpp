#include<iostream>
#include<vector>
#include<string>
#include<sstream>
#include<algorithm>
#include<climits>
#include<hash_map>
#include<set>
#include<unordered_map>

using namespace std;


int findfirstIndexOccurance(string haystack , string needle){
   

    for(int i=0; i<haystack.size(); i++){
        int j;
        for(j=0; j<needle.size(); j++){
            if(haystack[i+j] != needle[j]){
                break;
            }
        }
          if(j==needle.size()){
                return i;
            }
    }
  return -1;
}

string reverseWordsInString(string s){

    string word;
    string result = "";
    vector<string>ans;
    stringstream ss(s);

    while(ss >> word){
        ans.push_back(word);
    }

    reverse(ans.begin() , ans.end());


    for(int i=0; i<ans.size(); i++){
        result += ans[i];
        if(  i != ans.size()-1){
            result += " ";
        }
    }

    return result;



}

int romantoInteger(string s){

    unordered_map<char , int>mpp = {
        {'I' , 1},
        {'V' , 5},
        {'X' , 10},
        {'L' , 50},
        {'C' , 100},
        {'D' , 500},
        {'M' , 1000}
    };

    int ans = 0;
    for(int i=0; i<s.size(); i++){
        if(i+1 <s.size() && mpp[s[i]] < mpp[s[i+1]]){
            ans -= mpp[s[i]];
        }

        else{
            ans += mpp[s[i]];
        }
    }
    return ans;
}

string reverseString(string s){
    int start = 0;
    int end = s.size()-1;

    while(start < end){
   swap(s[start] , s[end]);

    start++;
    end--;
    }

    return s;
}

bool validPalindrome(string str){

    string original = str;
    int start = 0;
    int end = str.size()-1;
    while(start < end){
        swap(str[start] , str[end]);
        start++;
        end--;
    }

    if(original == str){
        return true;
    }

    return false;
}

string longestCommonPrefix(vector<string>s , int n ){

    string ans = "";
    for(int i=0; i<s[0].size(); i++){
        char ch = s[0][i];

        for(int j=1; j<s.size(); j++){
            if(i>=s[j].size() || s[j][i] != ch){
                return ans;
            }
        }

        ans.push_back(ch);
    }

    return ans;

}



int main(){

   /*string haystack;
    cout<<"Enter the haystack value"<<endl;
    cin>>haystack;


    string needle;
    cout<<"Enter the needle value"<<endl;
    cin>>needle;


    cout<<"The first index occurance is : "<<findfirstIndexOccurance(haystack , needle);*/

/* string s;
cout<<"Enter the string"<<endl;
getline(cin , s);

cout<<"The reverse string is = "<<reverseWordsInString(s);*/

/*string s;
cout<<"Enter the string"<<endl;
cin>>s;

cout<<"Integer value is : "<<romantoInteger(s);*/

/*string s;
cout<<"Enter the string"<<endl;
cin>>s;

cout<<"The reverse string is : "<<reverseString(s);*/

 /*string str;
 cout<<"Enter the string"<<endl;
 cin>>str;

 cout<<boolalpha<<validPalindrome(str);*/

/* int n ;
cout<<"Enter the number of string"<<endl;
cin>>n;

vector<string>s(n);
for(int i=0; i<n; i++){
    cin>>s[i];
}

cout<<"Longets common prefix is : "<<longestCommonPrefix(s , n);*/

}