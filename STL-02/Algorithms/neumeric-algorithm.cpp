#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>

using namespace std;

int main(){


    // accumalate() : compute the sum of element in the range
    vector<int> v(5);
    v[0] = 10;
    v[1] = 20;
    v[2] = 30;
    v[3] = 40;
    v[4] = 50;

    int ans = accumulate(v.begin() , v.end() , 0);
    cout<<ans <<endl;


    //compute() : Compute the inner product of two range
    vector<int> first = {1 , 2 , 3, 4};
    vector<int> second = {5 , 6 , 7, 8 };

    int answer = inner_product(first.begin() , first.end() , second.begin() , 0);
    cout<<answer<<endl;


    // partial_sum() : Compute the partial sum of a range.
    vector<int> a;
    a.push_back(10);
    a.push_back(11);
    a.push_back(12);
    a.push_back(13);
    vector<int> result(a.size());
    partial_sum(a.begin() , a.end() , result.begin());
    for(int i : result){
        cout<< i <<" ";
    }
    cout<<endl;


    // iota() : fill a range with incrementing value
    vector<int> b(5);
    iota(b.begin() , b.end() , 250);
    for(int a : b){
        cout<<a <<" ";
    }
    cout<<endl;

 

}
