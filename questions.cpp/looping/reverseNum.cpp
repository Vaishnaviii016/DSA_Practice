#include<iostream>
using namespace std;
int main(){

 /*   int n ;
    cout<<" Enter the number "<<endl;
    cin>>n;
   int  reversenum = 0;
   while(n > 0){
     int lastdigit = n %10;
     n = n/10;
     reversenum = (reversenum*10) + lastdigit;
   }


   cout<<reversenum;
_______________________________________________________________________*/




/*find fabbonacci series

int n;
cout<<"Enter n  = "<<endl;
cin>>n;

int i=1;
int a = 0 , b=1;
while(i < n){
  cout<<a<<" ";
  int c = a +b;
 a=b;
 b=c;
  i++;
}
______________________________________________________________________________*/

/* sum of fabbonacci series

int n;
cout<<"Enter the number "<<endl;
cin>>n;

int a = 0, b=1;
int sum=0;
int i=1;
while(i<=n){
  cout<<a <<" ";
  sum = sum+a;
  int c = a+b;
  a = b;
  b=c;
  i++;
}
cout<<endl;
cout<<"sum = "<<sum<<endl;

__________________________________________________________________________________*/

/*print the square of each number from 1  to n;

int n;
cout<<"Enter the number "<<endl;
cin>>n;

int square;
int i=1;
while(i<=n){
  cout<< i<<" and " << "sqaure of "<<i << " is"<< i* i<<endl;
  i++;
}
____________________________________________________________________________________*/

/* print all the numbers between  a and b that are divisibe by 7;


int a , b;
cout<<"Enter the value of a and b"<<endl;
cin>>a>>b;

int i=a;
while( i<=b){
  if( i%7==0){
    cout<<i<<endl;
  }
  i++;

________________________________________________________________________________*/

/*Print all the factors of the given number

int n;
cout<<"Enter number"<<endl;
cin>>n;

int i=1;
// int sum=0;
while(i<=n){
  if( n % i ==0){
    cout<<i<<endl;
  //  sum =  sum +i;
  }
  i++;
}
// cout<<"sum is = "<<sum<<endl;

___________________________________________________________________________________________*/

/* int a = 12;
int b = 18;
int hcf;
int lcm;
for(int i = 1; i<=a && i<=b ; i++){
  if( a%i==0 && b%i==0){
     hcf = i;
  }
}
cout<<hcf<<endl;

lcm = (a*b)/hcf;
cout<<lcm;

__________________________________________________________________________*/

 /* Find the smallest from the given digit
 
 int n ;
 cout<<"Enter the number "<<endl;
 cin>>n;

 int digit , smallest = 9;
 while(n > 0){
  digit = n % 10;
  if(digit < smallest){
    smallest = digit;
  }
  n = n / 10;
 }

 cout<<"Smallest = "<<smallest<<endl;

___________________________________________________________________________________*/


/*  Find the largest from the given digit;

int n;
cout<<"Enter the number"<<endl;
cin>>n;

int digit , largest = 0;
while (n > 0){
  digit  = n % 10;
  if(digit > largest){
    largest = digit;
  }
  n = n / 10;
}
cout<<"Larget is  = "<<largest<<endl;
________________________________________________________________________________________________*/

// do while loop

/* Print the numbers form 1 to n using do while loop

 int n;
 cin>>n;
 int i = 1;
 do{
  cout<<i<<endl;
  i++;
 }
 while(i <= n);
_____________________________________________________________________________*/

  /* int n ;
 cout<<"Enter the number"<<endl;
 cin>>n;

 int i = 1;

 
 do{
  cout << n * i <<endl;
  i++;
 }
 while (i <= 10);
________________________________________________________________________________________*/

/*print the multiplication table from 1 to n 

int n ;
cout<<"Enter the number"<<endl;
cin>>n;
int i=1;
do{
  cout<<"Table of "<<i<<endl;
  int j=1;
   do{
     cout<< i << " * "<<j  <<" = "<<i *j<<endl;
     j++;
     }
     while(j<=10);

     i++;
    }
     while( i<=n);
  
__________________________________________________________________________________________*/

/* Keeep taking the number from user untill 0 is entered , and then print the sum of all entered numbers.


int n ;
cout<<"Enter the number"<<endl;
cin>>n;

int sum = 0;

int i=n;
do{
  cout<< i <<endl;
  sum += i;
  i--;
}
while( i>=0);

cout<<"Sum is : "<<sum;
________________________________________________________________________________________*/

/*  count and print the digit of a givin number


int n ;
cout<<"Enter the number"<<endl;
cin>>n;

int count=0;
int digit;

do{
  digit = n % 10;
  cout<<"digit " << digit<<endl;
  count++;
  cout<<count<<endl;

  n = n / 10;
}
while( n >0);

cout<<"count : "<<count<<endl;

___________________________________________________________________________________*/

/* check wheather the given number is pallendrome or not

int n ;
cout<<"Enter the number"<<endl;
cin>>n;
int reverse=0 , remainder;
int original = n ;

do{
  remainder = n %10;
  reverse = reverse * 10 + remainder;
  n = n / 10;
}
while( n > 0);

if(original == reverse){
  cout<<"It is pallendrome";
}
else{
  cout<<"It is not a pallindrome";
}
___________________________________________________________________________________*/

/* check the armstrong number;

int n ;
cout<<"Enter the given number"<<endl;
cin>>n;

int rem , result=0;
int original = n;
do{
  rem = n % 10;
  result += rem*rem*rem;
  n=n/10;
}
while(n>0);

if(original == result){
  cout<<"It is armstrong";
}
else{
  cout<<"It is not an armstrong";
}
_____________________________________________________________________________________*/

/*find factorial

int n;
cin>>n;


int fact = 1;

int i=1;
do{
  fact = fact*i;
  i++;
}
while(i<=n);

cout<<"Factorial is : "<<fact<<endl;
_______________________________________________________________________________________*/

/* find fabbonacci

int n ;
cout<<"Enter number"<<endl;
cin>>n;

int a=0 , b=1 , c;
int i=1;
do{
  cout<<a<<" ";
  c=a+b;
  a=b;
  b=c;
  i++;
}
while(i<=n);
_________________________________________________________________________________________*/

/* create the menu driven programe that allows users to choose and perform the diffrent operations.
int choice;
int a , b;
cout<<"Enter the value of a and b"<<endl;
cin>>a>>b;

do{
  cout<<"Addition"<<endl;
  cout<<"Substraction"<<endl;
  cout<<"Multiplication"<<endl;
  cout<<"Division"<<endl;

  cout<<"Enter the choice"<<endl;
  cin>>choice;


switch (choice){

  case 1:
  cout<<"Result = "<<a +b<<endl;
  break;

  case 2:
  cout<<"Result = "<<a - b<<endl;
  break;

  case 3:
  cout<<"Result = "<<a * b<<endl;
  break;

  case 4:
  cout<<"Result = "<<a % b<<endl;
  break;
  
  default:
  cout<<"Invailid choice"<<endl;

}
}
while(choice <= 4);

_____________________________________________________________________________________*/

// Neated looping

/* Print all the possible pairs (i,j) , where both i and j range from 1 to n .

int n ;
cout<<"Enter the given number"<<endl;
cin>>n;

for(int i=1; i<=n; i++){
  for(int j=1; j<=n; j++){
    cout<<" ( "<< i <<" , "<< j <<" ) "<<endl;
  }
}

_______________________________________________________________________________________*/

/*print all the prime numbers up to n , using nested loop

  int n ;
  cout<<"Enter the number"<<endl;
  cin>>n;

  for(int i=2; i<=n; i++){
    bool isprime=true;

    for(int j=2; j<i; j++){
      if(i%j==0){
        isprime = false;
        break;
      }
    }

    if(isprime)
    {
      cout<<i<<endl;
    }
 }

__________________________________________________________________________________________________*/


/*int n ;
cout<<"Enter n "<<endl;
cin>>n;
bool isprime=true;
for(int i=2; i<=n; i++){
  if(n %i==0){
    isprime= false;
  }
}

if (isprime==true)
{ 
  cout<<"Prime";
  
}
else{
  cout<<"Not prime";
}
____________________________________________________________________________________________*/
 
   

}














