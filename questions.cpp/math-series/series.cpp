#include<iostream>
#include<math.h>
using namespace std;

int main(){

    /* 1 + x + x^2 + x^3 +----

    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;

    int x=2;
    int sum=0;

    for(int i=0; i<=n; i++){
        sum = sum+pow(x , i);
        cout<<sum<<" ";
    }

    cout<<"Sum : "<<sum<<endl;
__________________________________________________________________________________________*/


/*1 +2 +4 + 6 + 8;

int n;
cout<<"Enter the n "<<endl;
cin>>n;

int term=1;
int sum=0;
for(int i=0; i<=n; i++){
    cout<<term<<" ";
    term = term * 2;
    sum += term;
}
cout<<"Sum = "<<sum<<endl;

_____________________________________________________________________________________________*/

/* 1 + 2^2 + 3^2 + 4^2 + ....

int n;
cout<<"Enter n"<<endl;
cin>>n;
int x=2;
int sum=0;

for(int i=0; i<=n; i++){
    sum = sum + pow(i , x);
}
cout<<"Sum :"<<sum<<endl;

____________________________________________________________________________*/

/* int n ;
cin>>n;

int sum=0;
for(int i=0; i<=n; i++){
    int term = i*i;
    cout<<term<<" ";

   sum = sum + term;

}
cout<<"Sum : "<<sum<<endl;
___________________________________________________________________________________*/

/* int n ;
cout<<"Enter the n "<<endl;
cin>>n;
double sum=0;
for(int i=1; i<=n; i++){
sum += 1.0/i;
}
cout<<"Sum : "<<sum<<endl;
_____________________________________________________________________________________________*/

/* int n ;
cout<<"Enter n"<<endl;
cin>>n;

int sum=0;
int fact=1;
for(int i=1; i<=n; i++){
    fact=fact*i;
    cout<<fact<<" ";
    sum += fact;
}
cout<<"Sum : "<<sum<<endl;

___________________________________________________________________________________________*/

/* int n ;
cout<<"Enter n "<<endl;
cin>>n;
int x=2 , power=1 , fact=1;
double term;
int sum=0;

for(int i=1; i<=n; i++){
    power=power*x;
    fact = fact *i;
    term = power/fact;

    if(i%2==0)
        term = -term;
    cout<<term<<"  ";
     sum = sum + term;
}

cout<<"Sum is : "<<sum<<endl;
___________________________________________________________________________*/

 /*  int n;
    double x, sum = 0, fact = 1;

    cin >> x >> n;

    for (int i = 1; i <= n; i++) {
        fact *= i;

        double term = 1;
        for (int j = 1; j <= i; j++) {
            term *= x;
        }

        term = term / fact;

        if (i % 2 == 0)
            sum -= term;
        else
            sum += term;
    }

    cout << "Sum = " << sum;

______________________________________________________________________________*/

// print all the numbers between 1 to n whose sum of digit is even

int n ;
cout<<"Enter n "<<endl;
cin>>n;
int sum=0;

for(int i=1; i<=n; i++){
    int num=i;
    while( num > 0){
         int digit= num%10;
         sum += digit;
         num = num/10;
    }

    if(sum % 2==0){
        cout<<i <<" ";
    }
}

}