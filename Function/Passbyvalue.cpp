#include<iostream>
using namespace std;

/* int sum(int x, int y){
    x  = x+10;
    y=y+10;
    return x + y;
 }

 int main(){
    int a = 5;
    int b = 4;
    cout<<" Sum = "<<sum(a , b)<<endl;
    cout<< " a = "<<a<<endl;
    cout<< " b = "<<b<<endl;

 }
    ------------------------------------------------------------------------------------------*/


  /*int SumOfDigit(int num){
   int digitsum =0;

   while(num > 0){

      int lastdigit = num % 10;
      num = num / 10;
      digitsum += lastdigit;
   }
   return digitsum;
 }

 int main(){
   int n;
   cout<<"Enter the number : "<<endl;
   cin>>n;

   int result = SumOfDigit(n);
   cout<<"The result is : "<<result<<endl;
 }
   --------------------------------------------------------------------------------------------*/

  /* int factorial(int n){
      int fact = 1;
      for(int i=1 ; i<=n; i++){
         fact *= i;
      }
      return fact;
   }

   int nCr(int n , int r){
      int fact_n = factorial(n);
      int fact_r = factorial(r);
      int fact_nmr = factorial(n-r);
      return fact_n/(fact_r * fact_nmr);
     }


     int main(){
      int n =8 , r= 2;
      cout<< nCr(n , r);

     }
--------------- ----  -- --- --------------------------------------------------------------------------------------------------*/


   /*   bool isPrime(int n){
         if(n <=1) return false;
         if(n ==2) return true;

         for(int i=2; i*i<=n; i++){
            if(n %i ==0) return false;
         }

         return true;

      }

      int main(){
         int n; 
         cout<<"Enter the number "<<endl;
         cin>>n;

         if(isPrime(n)){
            cout<< n <<" is a prime number "<<endl;
         }

         else{
            cout<< n <<"is not a prime number"<<endl;
         }
      }

---------------------------------------------------------------------------------------------------*/


bool isPrime(int n){
   if(n  <=1) return false;
   if(n ==2) return true;

   for(int i=2; i*i<=n; i++){
      if(n %i ==0) return false;
   }

   return true;
}

void print(int n ){
   cout<<"Prime number from 2 to "<<n<<" is "<<endl;

   for(int i = 2; i<=n ; i++){
      if(isPrime(i)){
         cout<< i <<" ";
      }

   }
   cout<<endl;
}

int main(){
   int n;
   cout<<"Enter the numeber : "<<endl;
   cin>>n;

   print(n);


}