#include<iostream>
#include<vector>

using namespace std;

int main(){

   /* vector<int> x = {1 ,2 ,3 , 4};
    cout<< "first element is : "<<*(x.begin())<<endl;
    cout<<"Last element is : "<<*(x.end()-1)<<endl;

    cout<<"Size is : "<<x.size()<<endl;

    // for(int i = 0; i<x.size(); i++){
    //     cout<<x[i];
    // }


    vector<int>::iterator  it;
    for(it=x.begin(); it!=x.end(); it++){
   cout<<*it<<" ";
    }
    cout<<endl;

    vector<int>::reverse_iterator rit;
    for(rit=x.rbegin(); rit!=x.rend(); rit++){
        cout<<*rit<<" ";
    }
    cout<<endl;

_________________________________________________________________________________________________________*/


  vector<int> v;

  v.push_back(10);
  v.push_back(20);
  v.push_back(30);
  v.push_back(40);
  v.push_back(50);
//   cout<<"Capacity  = "<<v.capacity();
  

  cout<<endl;
for(int i=0; i<v.size(); i++ ){
    // cout<<v[i]<<" ";
}
cout<<endl;

// cout << "Starting element = " << v.front()<<endl;
// cout << "Endling element  = " << v.back()<<endl;
cout<<endl;




/*____________________________________________________________________________________________*/

 vector<int> m(10 , 1);
 

 for(int i=0; i<m.size(); i++){
    // cout<<m[i]<<" ";
 }
 cout<<endl;

 m[4] = 20;
//  cout<<m[4]<<endl;

//  cout<<"At index 4th = "<<m.at(4)<<endl;

 for(int i=0; i<m.size(); i++){
    // cout<<m[i]<<" ";
 }
 cout<<endl;

 
//    cout<<"Max size = "<<m.max_size()<<endl;



/*____________________________________________________________________________________*/


vector<int> val(10 , 3);

for(int i=0; i<val.size(); i++){
    cout<<val[i]<<" ";
}
cout<<endl;

// val.insert(val.begin() , 2);

//val.erase(val.begin()+2);

val.erase(val.begin() , val.end());



for(int i=0; i<val.size(); i++){
    cout<<val[i]<<" ";
}  

// cout<<"Size = "<<val.size()<<endl;
}