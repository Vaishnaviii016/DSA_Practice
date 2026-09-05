#include<iostream>
#include<list>
#include<deque>
using namespace std;

int main(){

   /*------------------------------------------------------------------------------------------- 
     list<int> l;
     l.push_back(1);
     l.push_back(2);
     l.push_back(3);
     l.push_front(5);
     l.push_front(6);
     l.emplace_back(7);
     l.emplace_front(8);

     l.pop_back();
     l.pop_back();
     l.pop_front();


     for(int val : l ){
        cout<<val<<" ";
     }
     cout<<endl;
     -------------------------------------------------------------------------------------------
    */

    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);
    dq.push_back(60);

    cout<<"Front : "<<dq.front()<<endl;
    cout<<"back : "<<dq.back()<<endl;
    cout<<dq[3]<<endl;

    cout<<" size : "<<dq.size()<<endl;
    
    dq.pop_front();
    dq.pop_back();

    cout<<" Size : "<<dq.size()<<endl;



}