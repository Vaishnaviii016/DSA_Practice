#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int main(){
  vector<int> a ;

  a.push_back(10);
  a.push_back(20);
  a.push_back(30);
  a.push_back(40);
  a.push_back(50);


//   binary search () : Checks the value if exists in a sorted range.
int target = 42;
 bool it = binary_search(a.begin() , a.end() , target);
 cout<<it<<endl;

// lower bound() : Find the first  greater than or equal value in a sorted range.

auto itr  = lower_bound(a.begin() , a.end() , 36);
cout<<*itr<<endl;

// upper bound() : Find the first element in a given range.
auto itrr = upper_bound(a.begin() , a.end() , 25);
cout<<*itrr<<endl;

}