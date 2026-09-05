#include<iostream>
#include<map>
#include<set>
#include<vector>
#include<algorithm>

using namespace  std;

int main(){
    vector<int> a = {10 , 20 , 30 , 40 , 50 , 60};

    // operations

    // deferencing operator
    vector<int>::iterator it  = a.begin();
    cout<<"First Element = "<<*(it)<<endl;

    // updated value;
    *(it) = 100;
    cout<<"Updated value = "<<*(it)<<endl;


    // increment and decrement
    vector<int> b = {100 , 200 , 300 , 400 , 500 , 600};
    vector<int>::iterator myit = b.begin()+3;
    ++myit;
    cout<<"After incrementation = ";
    cout<<*(myit)<<endl;


    --myit;
    cout<<"After decrementation = ";
    cout<<*(myit)<<endl;



    // subtracting another iterator
    vector<int> c = {100, 200 , 300 , 400 , 500 , 600};
    vector<int>::iterator it1 = a.begin();
    vector<int>::iterator it2 = a.begin() + 5;
     cout<<"Defference between it1 and it2 = "<<it2 - it1<<endl;


    // comparing iterators
    vector<int> d = { 100 , 200 , 300 , 400 ,100 , 200};
    vector<int>::iterator mit = d.begin();
    vector<int>::iterator mit2 = d.begin()+3;
    
    if(mit != mit2){
        cout<<"Iterator pointing to diffrent element"<<endl;
    }
    else{
        cout<<"Iterator pointing to same element"<<endl;
    }


    //Container - independent algorithm
    vector<int> e ={ 10 , 20, 30 , 40 , 50 , 10 , 10};
    vector<int> f = { 60 , 70 , 80 , 90 , 100 , 70 , 60};

     cout<<"10s in e = "<<count(e.begin() , e.end() , 10)<<endl;
     cout<<"60s in f = "<<count(f.begin() , f.end() , 60)<<endl;



    //  map
    map<int , string> m ;
    m[1] = "one";
    m.insert(make_pair(2 , "two"));
    m.insert(make_pair(5 , "five"));
    m.insert(make_pair(6 , "six"));
    m.insert(make_pair(3 , "three"));

    pair<int , string> p;
    p.first = 4;
    p.second  ="four";
    m.insert(p);


    map<int, string>::iterator myitr;
    for(myitr = m.begin(); myitr!=m.end(); myitr++){
          pair<int , string> pr = *myitr;
        cout<< pr.first<<" "<<pr.second<<" ";
    }cout<<endl;



    // set
    set<int> s = { 10 , 20 , 30 , 40 , 30 , 20 , 40};
    auto sit = s.begin();
    while(sit != s.end()){
        cout<<*(sit)<<" ";
        sit++;
    }cout<<endl;
}
