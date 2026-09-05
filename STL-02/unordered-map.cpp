#include<iostream>
#include<map>
#include<unordered_map>

using namespace std;
int main(){

    // unordered map creation
    unordered_map<string , string> table;


    // insertion
    table["in"] = "India";

    // pair
    table.insert(make_pair("en" , "England"));

    pair<string , string> p;
    p.first = "br";
    p.second = "Brazil";
    table.insert(p);


    cout<<"Size = "<<table.size()<<endl;
    cout <<"Value of en = "<<table.at("en")<<endl;


    if(table.empty() == true){
        cout<<"MAp is empty"<<endl;
    }
    else{
        cout<<"Map is not empty"<<endl;
    }


    // updation
    cout<<table.at("in")<<endl;
    // table.at("in") = "India2";
    table["in"] = "India3";
    cout<<table.at("in")<<endl;


    // Iterate through an interator

    unordered_map<string , string> ::iterator it;

    for(it = table.begin(); it!=table.end(); it++){
        cout<<it->first<<" "<<it->second<<" "<<endl;
    }


//   unordered_map<string , string> :: iterator itr = table.begin();

//   while( itr != table.end()){
//      pair<string , string> p = *itr;
//      cout<<p.first<<" "<<p.second<<" "<<endl;
//      itr++;
//   }
  
}