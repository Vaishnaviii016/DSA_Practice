#include<iostream>
#include<queue>
using namespace std;
int main(){

    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);

    for( int val : dq){
        cout<<val<<" ";
    }
    cout<<endl;


    // deque<int>::iterator it;
    // for(it = dq.begin(); it!=dq.end(); it++){
    //     cout<< *(it)<<" ";
    // }

    // push front()
    dq.push_front(60);
     for( int val : dq){
        cout<<val<<" ";
    }
    cout<<endl;

    // pop front()
    dq.pop_front();
     for( int val : dq){
        cout<<val<<" ";
    }
    cout<<endl;

    // access Elements
    cout<<"Front Element  = "<<dq.front()<<endl;
    cout<<"Back Element = "<<dq.back()<<endl;

    // size()
    cout<<"Size = "<<dq.size()<<endl;

    // empty
    if(dq.empty()){
        cout<<"Deque is empty"<<endl;
    }

    else{
        cout<<"Deque is not empty"<<endl;
    }

 /*_________________________________________________________________________________________   */
   
 deque<int> dqe = {1 , 2 , 3 , 4,  5};

    cout<<"Dequeue before clear , size = "<<dqe.size()<<endl;
    dqe.clear();
    cout<<"After clear , size = "<<dqe.size()<<endl;

    if(dqe.empty()){
        cout<<"Dque is now empty"<<endl;
    }

    deque<int> first = {1 ,2 , 3, 4, 5};
    deque<int> second = {100 , 200 , 300 , 400 , 500};

     cout<<"First before swap = ";
     for(int x : first){
        cout<<x<<" ";
    }
    cout<<endl;

    cout<<"After swap = ";
    first.swap(second);
    for(int i : first){
        cout<<i <<" ";
    }
    cout<<endl;

    for(int b :second){
        cout<< b <<" ";
    }
    cout<<endl;

/*____________________________________________________________________________________________________*/


  deque<int> a  = {1 , 2, 3 , 4 , 5};
  a.insert(a.begin()+2 , 10);
  
  for(int i=0; i<a.size(); i++){
    cout<< a[i] <<" ";
  }
  cout<<endl;

  a.insert(a.begin() , 20);
  for(int i=0; i<a.size(); i++){
    cout<< a[i] <<" ";
  }
  cout<<endl;



  a.insert(a.begin()+2 , 3 , 40);
  for(int i=0; i<a.size(); i++){
    cout<< a[i] <<" ";
  }
  cout<<endl;


  a.erase(a.begin()+2);
    for(int i=0; i<a.size(); i++){
    cout<< a[i] <<" ";
  }
  cout<<endl;

  a.erase(a.begin()+2 , a.begin()+4);
   for(int i=0; i<a.size(); i++){
    cout<< a[i] <<" ";
  }
  cout<<endl;


  cout<<"At index 5th = "<<a[5]<<endl;
  cout<<"Value at index 3rd = "<<a.at(3)<<endl;

/*_____________________________________________________________________________________________*/


  
}