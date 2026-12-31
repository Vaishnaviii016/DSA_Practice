#include<iostream>
#include<unordered_map>
#include<algorithm>
using namespace std;



int stringLength(string str){

  int length = 0;
  for(int  i=0; str[i] != '\0'; i++){
        length++;
    }
  return length;

}



int countVowels(string str){
  int cnt = 0;

  for(int i=0; str[i] != '\0'; i++){
    if(str[i]=='a' || str[i] == 'e' || str[i] == 'o' || str[i] =='u'|| str[i] == 'i' ){
      cnt++;
    }
  }
  return cnt;
}


int upperLower(string str){
  int uppercase = 0;
  int lowercase = 0;

  for(int i=0; str[i] != '\0'; i++){
    if(str[i] >= 'A' && str[i] <= 'Z'){
      uppercase++;
    }

    if(str[i] >='a' && str[i] <='z'){
      lowercase++;
    }
  }

  cout<<"Uppercase = "<<uppercase<<endl;
  cout<<"Lowercase = "<<lowercase<<endl;

  return 0;
   
}


int digitCount(string str){
  int cnt = 0;

  for(int i=0; str[i] !='\0'; i++){
    if(str[i] >= '0' && str[i] <= '9'){
      cnt++;
    }
  }
  return cnt;
}


int spaceCount (string str){
    
  int cnt = 0;
  for(int i=0; str[i] !='\0'; i++){
    if(str[i] == ' '){
      cnt++;
    }
  }
  return cnt;

}


int freqCount(string str , char ch){

  int cnt = 0;
  
  
  for(int i=0; str[i] != '\0'; i++){
    if(str[i] == ch){
      cnt++;
    }
  }
  return cnt;
}


int vowelConso(string str){
  int vowel = 0;
  int consonant = 0;

  for(int i=0; str[i] !='\0'; i++){
    if(str[i]=='a' || str[i] == 'e' || str[i] == 'o' || str[i] =='u'|| str[i] == 'i' ){
      vowel++;
  }

  else if(str[i] >='a' && str[i] <='z'){
    consonant++;
  }

}

 cout<<"Vowel Count = "<<vowel<<endl;
cout<<"Consonant Count = "<<consonant<<endl;

return 0;

}



int convertUpper (string str){
  for(int i=0; str[i] != '\0'; i++){
    str[i] = toupper(str[i]);
  }

    cout << "Uppercase string: " << str << endl;
  return 0;
}


int revString(string str){

  
  int start = 0 , end = str.length()-1;
  while(start <end){
    int temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    start++;
    end--;
  }
 
  cout<<str;

  return 0;
}



int wordCount(string str){
  int wordCount = 0;
  int spaceCount = 0;

  for(int i=0; str[i] != '\0'; i++){
    if(str[i] == ' '){
      spaceCount++;
    }
  }

  wordCount = spaceCount+1;

  return wordCount;

}



// count the number of word thast starts with vowel
int vowelstart(string s){
  int cnt = 0;
  bool inwords  = false;
  for(int i=0; s[i]!= '\0'; i++){
    if(s[i] == ' ' ||  s[i] == '\n' || s[i] == '\t'){
      inwords = false;
    }

    else if (!inwords) {
     if(s[i] == 'a' || s[i] == 'i' || s[i] == 'o' || s[i] == 'e'|| s[i] == 'u'){
      cnt++;
    }

    inwords = true;
  }

}
  return cnt;
}




void freqofWords(string s){
  unordered_map<char, int> freq;
  for(int i=0; s[i] != '\0'; i++){
    freq[s[i]]++;
  }

  for(auto it : freq){
       cout<< it.first<<" "<<it.second<<" "<<endl;
  }

}



char firstnonRepeating (string s){
     
  unordered_map<char, int> hash;

  for(int i=0; i<s.length(); i++){
      hash[s[i]]++;
  }

  for(int i=0; i<s.length(); i++){
    if(hash[s[i]]==1){
      return s[i];
    }
  }
  return '\0';

}



char mostFrequent (string s){
  int most_freq=0;
  char ans;
  unordered_map<char  , int>hash;

  for(int i=0; i<s.length(); i++){
    hash[s[i]]++;
  }

  for(int i=0; i<s.length(); i++){
    if(hash[s[i]] > most_freq){
      most_freq = hash[s[i]];
      ans = s[i];
    }
  }
  return ans;
}



char removeDuplicate (string s){
    
    int freq[26] = {0};

    int i=0; 
    for(int j=0; j<s.length(); j++){
      if(s[i] != s[j]){
        s[i+1] = s[j];
        i++;
      }
    }

    return i+1;

}


string reverseTheWordinString(string s) {
    int n = s.length();
    string ans = "";

    reverse(s.begin(), s.end());

    string word = "";

    for (int i = 0; i < n; i++) {
        word = "";

        while (i < n && s[i] != ' ') {
            word += s[i];
            i++;
        }

        reverse(word.begin(), word.end());

        if (word.length() > 0) {
            ans += ' ' + word;
        }
    }

    if (ans.length() > 0)
        return ans.substr(1);

    return ans;
  }


/*string compress(string s) {
    string ans = "";
    int n = s.length();

    for (int i = 0; i < n; ) {
        int count = 1;

        while (i + 1 < n && s[i] == s[i + 1]) {
            count++;
            i++;
        }

        ans += s[i];
        ans += to_string(count);

        i++;
    }

    return ans;
}*/



string compress(string s) {
    string ans = "";
    int n = s.length();

    for (int i = 0; i < n; ) {
        int count = 1;

        while (i + 1 < n && s[i] == s[i + 1]) {
            count++;
            i++;
        }

        ans += s[i];
        ans += to_string(count);

        i++;
    }

    return ans;
}



bool anagrams (string s , string t){
      
    if(s.length() != t.length()){
      return false;
    }

   sort(s.begin() , s.end());
   sort(t.begin() , t.end());

   return s == t;

  



} 


string palindrome(string s){
  int start = 0;
  int end = s.length()-1;

  string original = s;

  while(start < end){
    int temp = s[start];
    s[start] = s[end];
    s[end] = temp;

    start++;
    end--;
  }

  if(original == s){
    cout<<"Palindrome";
  }

  else{
    cout<<"Not Palindrome";
  }
}


int vowel(string s){
  
   int cnt =0;
  for(int i=0; s[i] != '\0'; i++){
    if(s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'u' || s[i] == 'i'){
      cnt++;
    }
  }
  return cnt;
}


string charCount(string s){
  unordered_map<char , int> freq;
  for(int i=0; i<s.length()-1; i++){
    freq[s[i]]++;
  }

  for(auto p: freq){
    cout<<p.first<<" = "<<p.second<<endl;
  }
}



char firstNonRepeating(string s){
   unordered_map<char ,int>freq;
   for(int i=0; i<s.length(); i++){
    freq[s[i]]++;
   }

   for(int i=0; i<s.length(); i++){
    if(freq[s[i]] == 1){
      return s[i];
      break;
    }
   }

   return '\0';
}



string  firstRepeating(string s){
  for(int i=0; i<s.length(); i++){
    for(int j=0; j<i; j++){
      if(s[i] == s[j]){
        string result = "";
        result += s[i];
        return result;
      }

    }
  }

  return " ";
}


bool checkRotation(string s1, string s2) {
    if (s1.length() != s2.length()) {
        return false;
    }

    string temp = s1 + s1;

    if (temp.find(s2) != string::npos) {
        return true;
    }

    return false;
}


string longestWord(string s){

  string word = "";
  string longest = "";
  for(int i=0; i<=s.length(); i++){
    if(i==s.length() || s[i] == ' '){
      if(word.length() > longest.length()){
        longest = word;
      }
      word = "";
    }
    else {
       word += s[i];
    }
  }
  
  
  return longest;
}


string longestWord2(string s){
  string word = "";
  string longest = "";

  for(int i=0; i<=s.length(); i++){
    if(i==s.length() || s[i]==' '){
         if(word.length() > longest.length()){
          longest = word;
         }
        word = "";
    } 
     else{
      word += s[i];
     }
    
  }
   return longest;
}


string toggleCase(string s){

    for(int i=0; i<s.length(); i++){
      if(s[i] >= 'a' && s[i] <= 'z'){
        s[i] = s[i]-32;    //toupper(s[i])
      }

      else if(s[i] >= 'A' && s[i] <= 'Z'){
        s[i] = s[i]+32;      //tolower(s[i])
      }  
    }
    return s;
}


string removeSpace(string s){
  string ans = "";
  for(int i=0; i<s.length(); i++){
    if(s[i] != ' '){
      ans += s[i];
    }
  }
  return ans;
}


bool checkSubstring(string s , string subs){
  if(s.find(subs) != string::npos){
       return true;
  }

  return false;

}
int main(){

    // string str;
    // cout<<"Enter the string"<<endl;
    // getline(cin , str);
    // cout<<"The string is :"<<str;

    // string s;
    // cout<<"Enter the string"<<endl;
    // getline(cin,s);

  //  cout<<"The length is :"<<stringLength(str);

  // cout<<"Count is : "<<countVowels(str)<<endl;

  // upperLower(str);

    // cout <<"Digit Count = "<<digitCount(str);

    // cout<<"Space count = "<<spaceCount(str);

    // char ch;
    // cout<<"Enter the char"<<endl;
    // cin>>ch;

    // cout <<"Frequency of the char is = "<<freqCount(str , ch);

    // vowelConso(str);

    // convertUpper(str);  

    // revString(str);

    // cout<<"count is  = "<<vowelstart(s);
    // freqofWords(s);
  //  cout<<"First non repeating character is  = "<<firstnonRepeating(s);

  // cout<<"Most frequent character is  = "<<mostFrequent(s);


        // cout << reverseTheWordinString(s);
        // cout<<compress(s);


        string s;
        cout<<"Enter the string s"<<endl;
         getline(cin , s);

        //  string t;
        //  cout<<"Enter the string t"<<endl;
        //  getline(cin , t);

        //  cout<<anagrams(s,t);

        //  string s;
        //  cout<<"Enter the string"<<endl;
        //  getline(cin, s);

        //  palindrome(s);

        // cout<<"Vowel Count is : "<<vowel(s);

        // charCount(s);
        // cout<<"First non repeating character is : "<<firstNonRepeating(s);

        // cout<<"First repeating character is : "<<firstRepeating(s);



    //        string s1 = "abcde";
    // string s2 = "deabc";

    // cout << checkRotation(s1, s2);
    // cout<<"Longest is : " << longestWord(s);
    
    // cout<<"Longest word is : "<<longestWord2(s);

    // cout<<"Toggle Case is : "<<toggleCase(s);

    // cout<<"Answer is : "<<removeSpace(s);
       string subs;
       cout<<"Enter substring"<<endl;
       getline(cin, subs);

       cout<<boolalpha<<checkSubstring(s,subs);




}