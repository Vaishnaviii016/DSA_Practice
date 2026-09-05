#include<iostream>
#include<set>
using namespace std;
int main(){


    // creation
    set<int> st;
    
    // insertion
    st.insert(8);
    st.insert(5);
    st.insert(4);
    st.insert(9);
    st.insert(2);
    st.insert(10);
    st.insert(1);
    st.insert(2);
    st.insert(5);

    set<int>::iterator it;

    for(it = st.begin(); it!=st.end(); it++){
        cout<<*(it)<<" ";
    }
    cout<<endl;

    set<int>::reverse_iterator rit;
    for(rit = st.rbegin(); rit!= st.rend(); rit++){
        cout<<*(rit)<<" ";
    }
    cout<<endl;

    // earse
     auto er = st.begin();
     advance(er , 2);
     st.erase(er);
      for(it = st.begin(); it!=st.end(); it++){
        cout<<*(it)<<" ";
    }
    cout<<endl;


    // find
    if(st.find(5) != st.end()){
        cout<<"Key found";
    }

    else{
        cout<<"Not found";
    }
    cout<<endl;
}