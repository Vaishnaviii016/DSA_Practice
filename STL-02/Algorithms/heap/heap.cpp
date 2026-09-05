#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    vector<int> a ;
    a.push_back(40);
    a.push_back(70);
    a.push_back(67);
    a.push_back(50);
    a.push_back(98);
    a.push_back(74);

    make_heap(a.begin() , a.end());
    for(int i :a){
        cout<<i<<" ";
    }cout<<endl;


    // insertion
    a.push_back(234);
    for(int i:a){
        cout<<i<<" ";
    }cout<<endl;

    push_heap(a.begin() , a.end());
    cout<<"Insertion = ";
    for(int i:a){
        cout<<i<<" ";
    }cout<<endl;


    // deletion
    pop_heap(a.begin() , a.end());
    cout<<"Delete 234 = ";
    a.pop_back();
     for(int i:a){
        cout<<i<<" ";
    }cout<<endl;


    // sort
    sort_heap(a.begin() , a.end());
    cout<<"Sorting = ";
     for(int i:a){
        cout<<i<<" ";
    }cout<<endl;
}