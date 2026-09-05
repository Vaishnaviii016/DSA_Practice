#include<iostream>
#include<utility>
#include<vector>
using namespace std;
int main(){

  /*  pair<int , int> p={1 , 2};
   
    cout<<p.first<<endl;
    cout<<p.second<<endl;
    ---------------------------------------------------------------------------------------------


   pair<string , int> p ={"hello" , 1};
  cout<<p.first<<" "<<p.second<<endl;
 
  ----------------------------------------------------------------------------------------------------

   nested pair    

  pair<int , pair<string , int>> p = {1,{"vaishnavi" , 3}};
  cout<<p.first<<" "<<p.second.first<<" "<<p.second.second<<endl;
  
  ---------------------------------------------------------------------------------------------------------

  
  vector pair

  vector<pair<int , int>> vec = {{1,2} , {3,4} , {5,6}};

  for(pair<int, int> val :vec){
    cout<<val.first<<" "<<val.second<<endl;
  }

  ---------------------------------------------------------------------------------------------
  


  pair<int,string> arr[] = {{1,"one"} ,{2,"two"} , {3,"three"}};
  for( auto p:arr){
    cout<<p.first<<" -> "<<p.second<<endl;
  }
    // -----------------------------------------------------------------------------------------------
    */

    vector<pair<int , int>> vec = {{1,2} , {3,4} , {5 ,6}};
    vec.push_back({7,8});
    vec.emplace_back(9,10);

    for(auto p : vec){
        cout<<p.first<<" "<<p.second<<endl;
    }

   }


   

