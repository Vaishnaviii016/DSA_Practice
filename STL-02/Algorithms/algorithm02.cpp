#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

void printDouble(int x){
    cout<< 2* x<<" ";
}

void isEven(int a){
    if( a%2==0){
   cout<< a <<" ";
    }
}



int main(){
    vector<int> v = {1 ,2 , 3 , 4, 5,  6, 7, 8, 9 , 10};
    

// for_each() : Applies a function to each element in a range.
for_each(v.begin() , v.end() , printDouble);
cout<<endl;
for_each(v.begin() , v.end() , isEven);
cout<<endl;



// find() : Searches for a specific element in a given range. 
int target = 20;
auto it= find(v.begin() , v.end() , target);
if(it != v.end()){
   cout<<"Found"<<endl;
}
else{
    cout<<"Not Found";
}


}