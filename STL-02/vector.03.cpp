#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    /* vector<int> num = {1 ,2 ,3 , 4, 5,6 ,7 ,8 , 9  , 10};

    vector<int>::iterator it;
     it = num.begin();
     cout<<*it<<endl;

     it = num.begin()+3;
     cout<<*it<<endl;


    //  iterate through vector using iterator
     for( it = num.begin() ; it!= num.end(); it++){
   cout<<*it<<" ";
     }
____________________________________________________________________________*/

/* vector<int> v = {10 , 20 , 30};

vector<int>::iterator it;
int sum =0;

for(it = v.begin(); it!=v.end(); it++){
    cout<<*(it)<<" "<<endl;
    sum  += *it;
}
cout<<sum;

_______________________________________________________________________________*/


/*   vector<int> v = { 9 , 8 ,7 ,6 ,5 ,4 ,3 ,2 ,1 };
sort(v.begin() , v.end());
for(int i=0; i<v.size(); i++){
    cout<<i<<" ";
}

_________________________________________________________________________________________*/

/* int n;
cin>>n;

vector<int> v(n);
for(int i=0; i<n; i++){
    cin>>v[i];
}

sort(v.begin() , v.end());

for(int i : v){
    cout<<i <<" ";
}
cout<<endl;
return 0;
____________________________________________________________________________*/



/* vector<int> v = {1 , 4 ,2 ,6 , 8, 9,};

for(int i=0; i<v.size(); i++){
    cout<<v[i]<<" ";
}

// single element erase
v.erase(v.begin()+1);
 cout<<endl;

for(int i=0; i<v.size(); i++){
    cout<<v[i]<<" ";
}
cout<<endl;

// Range erase
v.erase(v.begin()+1 , v.begin()+3);
for(int i=0; i<v.size(); i++){
    cout<<v[i]<<" ";
}

____________________________________________________________________________*/


// iterate the vector through iterator

vector<int> v = { 2 ,3 , 4 ,5 , 6};
vector<int> v2 = {200 , 300 , 400 , 500 , 600};
// create the interator
vector<int>::iterator it;


for(it= v.begin(); it!=v.end(); it++){
    cout<<*(it)<<" ";
}
cout<<endl;
cout<<"After swapping "<<endl;
v.swap(v2);
 
for(it= v.begin(); it!=v.end(); it++){
    cout<<*(it)<<" ";
}

cout<<endl;

/*__________________________________________________________________________________*/




vector<int> first = {1 ,2, 3, 4, 5};
vector<int>::iterator itt = first.begin();

while(itt != first.end()){
    cout<<*(itt)<<" ";
    *itt++;
}

cout<<endl;


/*______________________________________________________________________________________________*/



}

