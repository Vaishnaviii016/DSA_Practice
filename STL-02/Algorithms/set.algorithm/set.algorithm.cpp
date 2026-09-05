#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){

   vector<int> a;
   a.push_back(1);
   a.push_back(2);
   a.push_back(3);
   a.push_back(4);

   vector<int> b;
   b.push_back(3);
   b.push_back(4);
   b.push_back(5);
   b.push_back(6);

   vector<int> result;

   set_union(a.begin() , a.end() , b.begin() , b.end() , inserter( result , result.begin()));
    cout<<"Set union = ";
     for(int i :result){
    cout<<i<<" ";
}cout<<endl;

  vector<int> result2;
  set_intersection(a.begin() , a.end() , b.begin() , b.end() , inserter(result2 , result2.begin()));
   cout<<"Set intersection = ";
   for(int i : result2){
    cout<< i<<" ";
   }cout<<endl;


   vector<int> result3;
   set_difference(a.begin() , a.end() , b.begin() , b.end() , inserter(result3 , result3.begin()));
   cout<<"Set diffrence = ";
   for(int i : result3){
    cout<<i <<" ";
   }cout<<endl;

   vector<int> result4;
   set_symmetric_difference(a.begin() , a.end() , b.begin() , b.end() , inserter(result4 , result4.begin()));
   cout<<"Set symmetric difference  = ";
   for(int i : result4){
    cout<< i << " ";
   }cout<<endl;

   
}


