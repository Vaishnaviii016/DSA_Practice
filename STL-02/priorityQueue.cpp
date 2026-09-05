#include<iostream>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> pq;
    // max heap -> maximum value -> highest priority

    pq.push(10);
    pq.push(20);
    pq.push(22);
    pq.push(64);
    pq.push(9);
    pq.push(15);;

    // top() :Access the lement at the top of the priority queue  , which is the largest element , 
    // depending on the comparator used

    cout<<"top = "<<pq.top()<<endl;

    pq.pop();
    cout<<"top = "<<pq.top()<<endl;


    pq.pop();
    cout<<"top = "<<pq.top()<<endl;

    pq.pop();
    cout<<"top = "<<pq.top()<<endl;

    cout<<"Size  = "<<pq.size()<<endl;

    priority_queue<int> first;
    first.push(10);
    first.push(20);
    first.push(30);
    first.push(40);

    priority_queue<int> second;
    second.push(100);
    second.push(200);
    second.push(300);
    second.push(400);

    first.swap(second);

    while(!first.empty()){
        cout<<first.top()<<endl;
        first.pop();

    }
    cout<<endl;


      while(!second.empty()){
        cout<<second.top()<<endl;
        second.pop();

    }
    cout<<endl;


    // min-heap ->minimum value -> highest priority
    priority_queue< int , vector<int> , greater<int>> mpq;

    mpq.push(100);
    // 100
    mpq.push(75);
    // 75 -> 100
    mpq.push(80);
    // 75->80->100
    mpq.push(60);
    // 60->75->80->100
    mpq.push(90);
    // 60->75->80->90->100

   cout<<"Size = "<<mpq.size()<<endl;


    // cout<<"Top => "<<mpq.top()<<endl;
    // mpq.pop();
    // cout<<"Top => "<<mpq.top()<<endl;
    // mpq.pop();
    
    // cout<<"Top => "<<mpq.top()<<endl;

    while(!mpq.empty()){
        cout<<mpq.top()<<endl;
        mpq.pop();
    }
   cout<<endl;

   cout<<"Size = "<<mpq.size()<<endl;

}