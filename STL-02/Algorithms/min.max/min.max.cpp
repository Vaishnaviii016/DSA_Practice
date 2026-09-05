#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){

    // max() : Find the max in between two values.
    // min() : Find the min in between two values
    // int a ;
    // int b;
    // int c;
    // cout<<"Enter the value of a"<<endl;
    // cin>>a;
    // cout<<"Enter the value of b"<<endl;
    // cin>>b;
    
    //  cout<<"Enter the value of c"<<endl;
    // cin>>c;
    
    // cout<< "Max is = "<<max((a,b ), c)<<endl;


    vector<int> arr;
    arr.push_back(987);
    arr.push_back(875);
    arr.push_back(587);
    arr.push_back(984);
    arr.push_back(756);

   auto it =  min_element(arr.begin() , arr.end());
   cout<<"Min Element is = "<<*(it)<<endl;

   auto itr = max_element(arr.begin() , arr.end());
   cout<<"Max Eleent is = "<<*(itr)<<endl;
}