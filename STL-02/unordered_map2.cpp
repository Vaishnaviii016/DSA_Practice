#include<iostream>
#include<map>
#include<unordered_map>

using namespace std;

int main(){
    // creation
    unordered_map<int , string> table;

    // insertion
    table.insert(make_pair(1 , "One"));
    table.insert(make_pair(3 , "Four"));
    table.insert(make_pair(2 , "Three"));

    table[4] = "Two";

    pair<int , string> p;
    p.first = 5;
    p.second = "Five";
    table.insert(p);

    cout<<"Size of Table = "<<table.size()<<endl;

    unordered_map<int , string>::iterator it;

    for(it = table.begin(); it!=table.end(); it++){
        cout<<it->first<<" "<<it->second<<" "<<endl;
    }
    cout<<endl;
  
     

    auto itt  = table.begin();
    cout<< "Begin = "<< itt->first<<" "<<itt->second<<" "<<endl;

   cout<<"Element at 3sr position = "<<table.at(3)<<endl;
   cout<<"At 4th = "<<table.at(4)<<endl;

  auto itr = table.begin();
  advance(itr , 2);
  table.erase(itr);
   for(it = table.begin(); it!=table.end(); it++){
        cout<<it->first<<" "<<it->second<<" "<<endl;
    }
    cout<<endl;
    cout<<"Size  = "<<table.size()<<endl;

    //find
    
    if(table.find(2) != table.end()){
        cout<<"Key found"<<endl;
    }
    else{
        cout<<"Key not found";
    }

    //count
    if(table.count(3)==0){
        cout<<"Not found";
    }
    if(table.count(3)==1){
        cout<<"Found";
    }
}