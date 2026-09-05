
#include<iostream>
#include<queue>

using namespace std;

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(8);

    cout<<"Front : "<<q.front()<<endl;
    cout<<"Back : "<<q.back()<<endl;


    // while(!q.empty()){
    //     cout<<q.front()<<" ";
    //   q.pop();
    // }


    queue<int> q2 ;

    q2.swap(q);
    cout<<"Size of q2 : "<<q2.size()<<endl;
    cout<<"Size of q : "<<q.size()<<endl;

    }