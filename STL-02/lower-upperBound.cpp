#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
   
   
   
   /* vector<int> v = {10 , 20 , 30 , 40 , 50};

    // lower bound
   cout<<*lower_bound(v.begin() , v.end() , 30)<<endl;

    // upper bound
    cout<<*upper_bound(v.begin() , v.end() , 40);

_____________________________________________________________________________________________*/


//   vector<int> v = {1 , 1 , 2 , 2 , 6 , 9, 9 , 15};

  
//  int q;
//  cin>>q;

//  while(q--){
//     int x;
//     cin>>x;
//     auto it = lower_bound(v.begin() , v.end() , x);
//     int index = it - v.begin();
    

//     if(it != v.end() && *it == x){
//    cout<<"Yes  "<<index+1;
//     }

//     else{
//         cout<<"No"<<index+1<<endl;
//     }
//  }




vector<int> v = {1 , 1 , 2 , 2 , 6 , 9, 9 , 15};

// int q;
// cin >> q;

    int x;
    cin >> x;

    auto it = lower_bound(v.begin(), v.end(), x);
    int index = it - v.begin();

    if(it != v.end() && *it == x){
        cout << "Yes " << index + 1 << endl;
    }
    else{
        cout << "No " << index + 1 << endl;
    }
}

