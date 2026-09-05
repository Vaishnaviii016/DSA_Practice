#include<iostream>
#include<queue>
using namespace std;
int main(){

    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);

    cout<<"Front = "<<q.front()<<endl;
    cout<<"Back = "<<q.back()<<endl;

    

    // while(!q.empty()){
    // cout<<q.front()<<" ";
    // q.pop();
    // }


    queue<int> temp  = q;
    while(!temp.empty()){
        cout<<temp.front()<<" ";
        temp.pop();
    }

    cout<<"Size = "<<q.size()<<endl;


    queue<int> qe;
    
    if(qe.empty()){
        cout<<"Queue is empty"<<endl;
    }

    qe.push(100);
    qe.push(200);
    qe.push(300);

    if(!qe.empty()){
        cout<<" Now Queue is not empty"<<endl;
    }
}
