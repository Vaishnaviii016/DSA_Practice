#include<iostream>
#include<vector>

using namespace std;

int main(){



    /* vector<vector<int>> arr( 4 , vector<int>( 4 , 0));
    int totalRow = arr.size();
    int totalCol = arr[0].size();

    cout<<"Row = "<<totalRow<<endl;
    cout<<"Col = "<<totalCol<<endl;



    vector<vector<int>> brr(4);
    brr[0] = vector<int>(2);
    brr[1] = vector<int>(4);
    brr[2] = vector<int>(3);
    brr[3] = vector<int>(5);

    int totalRow2 = brr.size();
    // cout<<"Total row of brr = "<<totalRow2<<endl;

    for(int i=0; i<brr.size(); i++){
        // cout<<"Row "<<i <<" has "<< brr[i].size()<<" Column"<<endl;
    }

 _______________________________________________________________________________*/


// create the jagged 2d vector named v;

// vector<vector<int>> v = {{1 , 2} , {3 ,4 ,5 , 6} , {7}  , {8 , 9, 10}};

// displayed thr jagged array

/*for(int i=0; i<v.size() ; i++){

    for(int j = 0; j<v[i].size(); j++){
    // cout<<v[i][j]<<" ";
    }

    cout<<endl;
}



__________________________________________________________________________*/



/* Create an empty 2D vector and add rows dynamically using push_back(


vector<vector<int>> arr;

arr.push_back({10 , 20});
arr.push_back({30 , 40});
arr.push_back({50 , 60});

int totalrow = arr.size();
// cout<<"Row is "<<totalrow<<endl;

for(int i=0; i<arr.size() ; i++){
    // cout<<"Row "<< i <<" has "<<arr[i].size()<< "column"<<endl;
}

for(int i=0; i<arr.size(); i++){
    for(int j=0; j<arr[i].size(); j++){
        // cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}

 ____________________________________________________________________________________________*/

// With User Defined Size and Default Value

 /* vector<vector<int>> crr (3 , vector<int>( 3, 0));

crr[0][2] = 4;
crr[2][1] = 3;
for(int i=0; i<crr.size(); i++){
    for(int j=0; j<crr[i].size(); j++){
        cout<<crr[i][j]<<" ";
    }
    cout<<endl;
}

___________________________________________________________________________________*/

// Elements can be added to a 2D vector by inserting a new row using push_back().
// Individual elements can also be added to an existing row by using push_back() on that specific row.



vector<vector<int>> drr = {{100 , 200 , 300} , {400 , 500 , 600}};

drr.push_back({700 , 800 , 900});

for(int i=0; i<drr.size(); i++){
    for(int j=0; j<drr[i].size(); j++){
        cout<<drr[i][j]<<" ";
        }

        cout<<endl;
}

drr[1].insert(drr[1].begin()+1 , 1000);

 cout<<"After insertion = "<<endl;
for(int i=0; i<drr.size(); i++){
    for(int j=0; j<drr[i].size(); j++){
        cout<<drr[i][j]<<" ";
        }

        cout<<endl;
}
}