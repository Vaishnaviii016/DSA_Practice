#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;



// For Each

    void  printDouble(int a){
        cout<< 2 * a<<" ";
    }


int main(){
    
    vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);
    arr.push_back(50);


    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    for_each(arr.begin() , arr.end() , printDouble);


    // find
    int target = 60;
   auto it =  find(arr.begin() , arr.end() , target);
   cout<<*(it);


/*___________________________________________________________________________________________*/

   vector<int> brr = {1 , 2 ,3 ,4 , 5,  6};

   auto itr = find(brr.begin() , brr.end() , 5);

   if(itr != brr.end()){
    // print index
    cout<<distance(brr.begin() , itr);
   }
   else{
    cout<<"Not Present";
   }


/*_____________________________________________________________________________________________*/




    
}