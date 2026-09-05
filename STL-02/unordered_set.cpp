#include<iostream>
#include<unordered_set>
#include<set>

using namespace std;
int main(){


    //craetion
    unordered_set<int> st;

    //insertion
    st.insert(2);
    st.insert(3);
    st.insert(4);
    st.insert(5);
    st.insert(6);
    st.insert(3);
    st.insert(7);
    st.insert(8);
    st.insert(1);

    unordered_set<int>::iterator it;
    for(it = st.begin(); it!= st.end(); it++){
        cout<<*(it)<<" ";

    }
    cout<<endl;

    // size
    cout<<"Size = "<<st.size()<<endl;


    // begin() , end();
    cout<<"Begin = "<<*(st.begin())<<endl;
    
    // empty
    if(st.empty()){
        cout<<"set is empty"<<endl;
    }
    else{
        cout<<"set is not empty"<<endl;
    }

    // erase
    st.erase(st.begin());
    for(it = st.begin(); it!= st.end(); it++){
        cout<<*(it)<<" ";

    }cout<<endl;

    // find
    if(st.find(5) != st.end()){
        cout<<"Element found"<<endl;
    }
    else{
        cout<<"Element not found"<<endl;
    }

    //count
    if(st.count(3) == 0){
        cout<<"Not found"<<endl;
    }
    if(st.count(3) == 1){
        cout<<"Found"<<endl;
    }

    // erase
    auto itr = st.begin();
    advance(itr , 2);
    st.erase(itr);
     for(itr = st.begin(); itr!= st.end(); itr++){
        cout<<*(itr)<<" ";

    }cout<<endl;


}