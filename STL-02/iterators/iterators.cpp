#include<iostream>
#include<vector>
#include<iterator>
#include<map>
#include<algorithm>

using namespace std;
int main(){

    vector<int> a = { 10 , 20 , 30 , 40 , 50};

    // forword iterator
    cout<<"Forword iterator = ";
    vector<int>::iterator it;
    for(it = a.begin(); it!=a.end(); it++){
        cout<<*(it)<<" ";
    }cout<<endl;


    // constant otterator
    cout<<"Constant iterator = ";
    vector<int>::const_iterator cit;
    for(cit = a.cbegin(); cit!=a.cend(); cit++){
        cout<<*(cit)<<" ";
    }cout<<endl;



    // reverse iterator
    vector<int>::reverse_iterator rit;
  cout<<"Reverse iterator = ";
  for(rit = a.rbegin() ; rit!=a.rend(); rit++){
     cout<<*(rit)<<" ";
      
  }cout<<endl;

}