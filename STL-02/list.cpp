#include<iostream>
#include<list>
#include<vector>
using namespace std;
int main(){
    
    
    
/*    list<int>mylist;
    mylist.push_back(10);
    mylist.push_back(20);
    mylist.push_back(30);
    mylist.push_back(40);

  for(int i :mylist){
    cout<< i<<" ";
  }
  cout<<endl;

  mylist.push_front(50);
  mylist.push_front(60);
  mylist.push_front(70);

  for(int i :mylist){
    cout<< i<<" ";
  }


  cout<<endl;

  cout<<"Size = "<<mylist.size()<<endl;

  cout<<"Front = "<<mylist.front()<<endl;
  cout<<"Back = "<<mylist.back()<<endl;

  cout<<"Begin = "<<*mylist.begin()<<endl;
  cout<<"End = "<<*mylist.end()<<endl;
  cout << "Last = " << *prev(mylist.end()) << endl;

_______________________________________________________________________________*/

/*
list<int> mli;
mli.push_back(10);
mli.push_back(20);
mli.push_back(30);
mli.push_back(40);

mli.push_front(50);

for(int i : mli){
  cout << i <<" ";
}
cout<<endl;


mli.pop_back();
mli.pop_front();
 for(int i : mli){
  cout << i <<" ";
}
cout<<endl;


//  begin() : Return an iterator pointing to the first element in the list
//  end() : Retruns an iterator to the past-the-end element in the list

cout<<"Begin = "<<*mli.begin()<<endl;  //10
cout<<"End = "<<*prev(mli.end())<<endl;  //30


// Access Element
auto element = mli.begin();
advance(element,2);
cout<<*element<<endl; //30

cout<<*next(mli.begin() , 2); //30

cout<<"Size = "<<mli.size()<<endl;

// front() : Access the first element in the list
// back() : Access the last element in the list

cout<<"Front = "<<mli.front()<<endl;
cout<<"Back = "<<mli.back()<<endl;

mli.insert(mli.begin() , 300);

// auto li = mli.begin();
// advance(li , 2);
// mli.insert( li , 4);


 for(int j : mli){
    cout<< j<<" ";
 }
 cout<<endl;

______________________________________________________________________________________________*/

/* erase( iterator pointer) or erase(iteartor first , iterator last) :Remove one or more elements from the list

 list<int> li = {1 ,2 , 3 ,4 , 5};
  li.pop_back();
  li.pop_front();

  for(int i : li){
    cout << i<<" ";
  }
  cout<<endl;

  auto it = li.begin();
  advance(it, 2);
  li.erase( it);

for(int i : li){
    cout << i<<" ";
  }

___________________________________________________________________________________________________*/

// swap() : swaps the contents of the list with those of another list of the same type , including there size

list<int> first = {10 , 20 , 30 , 40};
list<int> second = {100 , 200 , 300 , 400};

cout<<"Before swapping :"<<endl;

for(int a : first){
    cout << a <<" ";
}
cout<<endl;
first.swap(second);

cout<<"After swapping : "<<endl;

for(int a : first){
    cout << a <<" ";
}


}