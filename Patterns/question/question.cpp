/* sum of 1 to n numners

  include<iostream>
using namespace std;
int main(){
   
     int n;
     cout<<"Enter the number"<<endl;
     cin>>n;
    int sum=0;
     for(int i=0; i<=n; i++){
     cout<<i;
     sum += i;
     }

     cout<<"Sum is :"<<sum;
}

_________________________________________________________________________________________________*/
/*

 #include<iostream>
using namespace std;

int main(){

    int a;
    int b;
    cout<<"Enter the value of a"<<endl;
    cin>>a;

    cout<<"Enter the value of b"<<endl;
    cin>>b;

    int temp;
    temp = a;
    a = b;
    b = temp;

    cout<<"Value of a = "<<a<<endl;
    cout<<"Value of b  = "<<b<<endl;

}
_______________________________________________________________________________________*/

/*   #include<iostream>
using namespace std;
int main(){

    int n ;
    cout<<"Enter the number"<<endl;
    cin>>n;

    int reverse_num=0 , remainder;

    while(n !=0){
        remainder = n%10;

        reverse_num = reverse_num*10 + remainder;
        n = n/10;
    }

    cout<<"Reversed number is = "<<reverse_num<<endl;
}

__________________________________________________________________________________________*/

/*  #include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter the value of n "<<endl;
    cin>>n;

    int fact = 1;

    for(int i=1; i<=n; i++){
        fact = fact*i;
    }

    cout<<"Factorial of "<< n <<" is "<<fact<<endl;
}
    _____________________________________________________*/


/* #include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter the value of n "<<endl;
    cin>>n;
    int  sum=0;
    while(n != 0){
      int remainder= n%10;  
       sum = sum+remainder;
       n = n/10;
    }

    cout<<"sum = "<<sum;
}
__________________________________________________________________________________________________*/

/* #include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number :"<<endl;
    cin>>n;
     int reverse_num=0 , remainder;

     int original = n;
    while(n!=0){
           remainder = n%10;
           reverse_num = reverse_num*10 + remainder;
           n=n/10;
    }

    if(original == reverse_num){
        cout<<"This is pallindrom"<<endl;
    }

    else{
        cout<<"This is not pallindrom"<<endl;
    }
}
_________________________________________________________________________________________*/

/* #include<iostream>
using namespace std;

int main(){
    int n , a=0, b=1 , c;
    cout<<"Enter the number "<<endl;
    cin>>n;

    for(int i=1; i<=n; i++){
        cout<<a<<"  ";
        c=a+b;
        a=b;
        b=c;
    }

    
}
__________________________________________________________________________________________________*/

#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"Enter the value of array you want to enter"<<endl;
   cin>>n;

   int arr[n];
   cout<<"Enter the array"<<endl;
   for(int i=0; i<=n; i++){
    cin>>arr[i];
   }
    
int min = arr[0];
   for(int i=0; i<=n; i++){
if(arr[i] <min){
    min=arr[i];
}
   }

   cout<<"Minimum value is"<< min <<endl;

}

