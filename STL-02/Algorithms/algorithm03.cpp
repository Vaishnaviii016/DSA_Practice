#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void printDouble(int x){
    cout<<2*x<<" ";
}

int isEven(int i){
    return i % 2 == 0 ;
}


int main(){
 vector<int> a(5);
 a[0] = 10;
 a[1] = 11;
 a[2] = 12;
 a[3] = 13;
 a[4] = 14;


// for_each() : Applies a function to each element in a range.
for_each(a.begin() , a.end() , printDouble);
cout<<endl;


// find(): searches for a specific element in a range.
int target = 13;
 auto  it  = find(a.begin() , a.end() , target);

 if(it != a.end()){
    cout<<*(it)<<" found"<<endl;
 }
 else{
    cout<<"Not found";
 }
 cout<<endl;


//  found_if() : Searcches for the first element that specify the given predicate.
auto itr = find_if(a.begin() , a.end() , isEven);
cout<<*(itr)<<endl;


// count() : Count the accourance of the given value in a range.
 int ans =  count(a.begin() , a.end() , 11);
 cout<<ans<<endl;
 

//count_if() : Count the element that specify the given predict
int ans2 = count_if(a.begin() , a.end() , isEven);
cout<<ans2<<endl;

// sort() : Sort the element in the assending order.
sort(a.begin() , a.end());
for(int i : a){
    cout<<i << " ";
}
cout<<endl;

// reverse();
reverse(a.begin() , a.end());
for(int b : a){
    cout<<b<<" ";
}
cout<<endl;


// rotate() : Rotate elements in a range.
rotate(a.begin() , a.begin()+2 , a.end());
for(int c : a){
    cout<<c <<" ";
}
cout<<endl;

// unique() : remove duplicate element from a sorted array
vector<int> b(7);
b[0] = 10;
b[1] = 10;
b[2] = 23;
b[3] = 10;
b[4] = 23;
b[5] = 23;
b[6] = 30;
sort(b.begin() , b.end());
 auto itrrr = unique(b.begin() , b.end());
 b.erase(itrrr , b.end());
 for(int d : b){
    cout<<d<<" ";
 }
 cout<<endl;
 
}