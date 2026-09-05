#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> v = {1 ,2 , 3, 4, 5};

    cout<<"First Element = "<<*(v.begin())<<endl;
    cout<<"Last Element = "<<*(v.end()-1)<<endl;

    cout<<"Size is = "<<v.size()<<endl;

    if(v.empty() == true){
        cout<<"Vector is Empty"<<endl;
    }

    else{
        cout<<"Vector is not empty"<<endl;
    }

    cout<<"Capacity is = "<<v.capacity()<<endl;//5

    v.push_back(6);
    cout<<"Capacity is = "<<v.capacity()<<endl;//10


    cout<<"Max size = "<<v.max_size()<<endl;

    cout<<"Front Element is = "<<v.front()<<endl; //1
    cout<<"Back Element is = "<<v.back()<<endl; //6

    cout<<v[3]<<endl; //4

    cout<<"At index 5th = "<<v.at(5)<<endl; //6

    v.insert(v.begin() , 9);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;


        v.erase(v.begin());

         for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
         }
         cout<<endl;


        
         vector<int> first = {1 , 2  , 3 ,4 , 5};
         vector<int>second = {100 , 200 , 300 , 400 , 500};

    first.swap(second);
    
    for(int i :first){
        cout<<i<<" ";
    }
    cout<<endl;



    
}