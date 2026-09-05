#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> st;
    st.push(100);
    st.push(200);
    st.push(300);
    st.push(400);
    st.push(500);

    cout<<"Top element = "<<st.top()<<endl;
     st.pop();
     cout<<"First element after pop = "<<st.top()<<endl;

     while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
     }
     cout<<endl;


    stack<int> stc;
     if(stc.empty()){
        cout<<"Stack is empty"<<endl;
     }

     stc.push(10);
     stc.push(20);
     stc.push(30);
  if(!stc.empty()){
    cout<<"Stack is not empty and top element is  = "<<stc.top()<<endl;

   cout<<"Size is : "<<stc.size()<<endl;

  }


  stack<int> temp = stc;

  while(!stc.empty()){
    cout<<stc.top()<<endl;
    stc.pop();
  }

  }
