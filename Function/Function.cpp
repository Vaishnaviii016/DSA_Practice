#include<iostream>
using namespace std;

int printHello(){
    cout<<"Hello\n";
    return 3;
}



 int sum(int a , int b){
    int sum = a+b;
    return sum;
 }


int minOfTwo(int a , int b){
     if( a < b) return a ;

     else return b;

}




int addNumber(int a , int b){
  int sum = a+b;
  return sum;
}


int addNumber(int a , int b , int c){
  int sum = a+b+c;
  return sum;
}


float addNumber(float a , float b){
  float sum = a+b;
  return sum;
}

int main(){

//    cout<<printHello()<<endl;

  /*  int a , b;
    cout<<"Enter the value of a and b "<<endl;
    cin>>a>>b;

    int result = sum(a , b);
    cout<<"The result is : "<<result<<endl;  


    int a , b;
    cout<<"Enter the value of a and b : "<<endl;
    cin >> a>>b;

    cout<<" Min is : "<<minOfTwo(a , b)<<endl; */




    int a = 5;
    int b= 6;
    int c = 7;

    cout<<"Result = "<< addNumber(a , b)<<endl;
    cout<<"Result = "<<addNumber(5.6f , 6.4f)<<endl;



}

