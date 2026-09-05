//  * * * *
//  * * * *
//  * * * *

#include<iostream>
using namespace std;

void pattern1(int n){
     
   
    for(int i =1; i<=n; i++){
        for(int j=1; j<=n;j++){
            cout<< " * ";
        }
        cout<<endl;
    }
}




void pattern2(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<" * ";
        }
        cout<<endl;
    }

}



void pattern3(int n){
   for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<j<<" " ;
        }
        cout<<endl;
    }
}


void pattern4(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<i<<" " ;
        }
        cout<<endl;
    }
}



void pattern5(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=(n-i+1); j++){
      cout<<" * ";
        }

        cout<<endl;
    }
}




void pattern6(int n){
    for(int i=1; i<=n;i++){
        for(int j=1;j<=(n-i+1); j++){
      cout<<j<<" ";
        }
        cout<<endl;
    }
}



void pattern7(int n){
    

    for(int i=0; i<n; i++){

        // space 
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        // /stars
        for(int j=0; j<2*i+1; j++){
            cout<<"*";
        }

        // space 
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }
        cout<<endl;
    }
    }
 




 void pattern8(int n){
    for(int i=0; i<n;i++){

        // space 
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        // stars

        for(int j=0; j<2*n-(2*i+1); j++){
            cout<<"*";

        }

        // space
         for(int j=0; j<i; j++){
            cout<<" ";
        }

        cout<<endl;
    }
 }





void pattern9(int n){
    for(int i=1;i<=2*n-1; i++){
        int stars = i;

        if(i>n) stars=2*n-i;

        for(int j=1; j<=stars; j++){
            cout<<" * ";
        }
        cout<<endl;
    }
}



void pattern10(int n){

    int start = 1;

for(int i=0;i<n;i++){
    if( i%2==0) start =1;
    else start =0;

    for(int j=0; j<=i;j++){
        cout<<start<<" ";
        start=1-start;
    }
    cout<<endl;
}
}



void pattern11(int n){

    int space = 2*(n-1);

    for(int i=1; i<=n; i++){

        //number
        for(int j=1; j<=i; j++){
            cout<<j;
        }

        // space 
        for(int j=1; j<=space; j++){
            cout<<" ";
        }

        // number
        for(int j=i; j>=1; j--){
            cout<<j;
        }
        cout<<endl;
        space = space-2;
    }

}




void pattern12(int n){

    int num =1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<num<<" ";
            num += 1;
        }
        cout<<endl;
    }
}



void pattern13(int n){
    for(int i=0; i<=n;i++){
        for(char ch ='A'; ch<= 'A' + i; ch++){
    cout<<ch<<" ";
        }
        cout<<endl;
    }
}



void pattern14(int n){

    for(int i=0; i<n; i++){
        for(char ch='A' ; ch<='A'+(n-i-1); ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}


void pattern15(int n){

    
    for(int i=0; i<n; i++){
    char ch='A'+i;

        for (int j=0; j<=i; j++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}



void pattern16(int n)
{
for(int i=0; i<n; i++){

    // space 
    for(int j=0; j<n-i-1; j++){
        cout<<" ";
    }
    // character
    char ch='A';
    int breakpoint = (2*i+1)/2;
    for(int j=1; j<=2*i+1; j++){
cout<<ch;
        if(j<=breakpoint) ch++;
        else ch--;
        
    }

    // space 
    for(int j=0; j<n-i-1; j++){
        cout<<" ";
    }
cout<<endl;

}
}




  void pattern17(int n){
    for(int i=0; i<n; i++){
        for(char ch='E'-i; ch<='E'; ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
  }



void pattern18(int n){
/*
   **********
   ****  ****
   ***    ***
   **      **
   *        *
   *        *
   **      **
   ***    ***
   ****  ****
   ********** */
int initS =0;
  for(int i=0; i<n;i++){
  
    // stars
    for(int j=1; j<=n-i; j++){
        cout<<"*";
    }

    // space
    for(int j=0; j<=initS; j++){
        cout<<" ";
    }

    // stars
    for(int j=1; j<=n-i; j++){
        cout<<"*";
    }
    initS +=2;
    cout<<endl;
    
  }


   initS = 8;
  for(int i=1; i<=n; i++){
    // stars
    for(int j=1; j<=i; j++){
        cout<<"*";
    }

    // space
    for(int j=0; j<=initS; j++){
        cout<<" ";
    }

    // stars
    for(int j=1; j<=i; j++){
        cout<<"*";
    }

    initS -=2;
    cout<<endl;
  }

}



void pattern19(int n){
    int space = 2*n-2;

    for(int i=1; i<=2*n-1;i++){
   int star =i;
   if(i>n) star = 2*n-i;
   
        // star
         for(int j=1; j<=star; j++){
            cout<<"*";
         }

        // space 
        for(int j=1; j<=space; j++){
            cout<<" ";
        }

        // star
        for(int j=1; j<=star; j++){
            cout<<"*";
        }

        cout<<endl;
        if(i<n) space -=2;
        else space += 2;
    }
}



void pattern20(int n){

    int space = 2*n-2;

    for(int i=1; i<=2*n-1; i++){

        int star =i;
        if(i>n) star = 2*n-i;

        // star
        for(int j=1; j<=star; j++){
            cout<<"*";
        }

        // space
         for(int j=1; j<=space; j++){
            cout<<" ";
         }

        // star
        for(int j=1; j<=star; j++){
            cout<<"*";
        }
        cout<<endl;
        if(i<n) space = space-2;
        else space = space+2;
    } 

}


void pattern21(int n){

    for(int i=1; i<=n;i++){
        for(int j=1; j<=n; j++){
            if(i==1 || j==1 || i==n|| j==n){
                cout<<"*";
            }
            else cout<<" ";
        }
        cout<<endl;
    }
}



void pattern22(int n){
    for(int i=0; i<2*n-1; i++){
        for(int j=0; j<2*n-1; j++){
            int top =i;
            int left=j;
            int right = (2*n-2)-j;
            int down = (2*n-2) -i;
            cout<<(n-min(min(top,down) , min(left,right)))<<" ";
        }
        cout<<endl;
    }
}



int binarySearch(int arr[] , int n, int target){

    int start = 0 , end = n-1;

    while(start <= end){
      int mid = (start + end)/2;

      if(arr[mid] < target){
        start = mid +1;
      }

      else if(arr[mid] > target){
        end = mid-1;
      }

      else{
        return mid;
      }

    }
}





void pattern23(int n){
    for(int i=0; i<=n; i++){

        int start = 1;

        if(i %2==0){
            start = 1;
        }

        else {
            start = 0;
        }

        for(int j=0; j<=i; j++){
            cout<<start<<" ";
            start = 1-start;
        }

        cout<<endl;
    }
}


 

// int main(){
//     int n;
//     cout<<"Enter the value of n"<<endl;
//     cin>>n;
    // pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
    // pattern5(n);
    // pattern6(n);
    // pattern7(n);
    // pattern8(n);
    // pattern9(n);
    // pattern10( n);
    // pattern11(n);
    // pattern12(n);
    // pattern13(n);
    // pattern14(n);
    // pattern15(n);
    // pattern16(n);
    // pattern17(n);
    // pattern18(n);
    // pattern19(n);
    // pattern20(n);
    // pattern21(n);
    // pattern22(n);
    // pattern23(n);
// }



// 

/* void squareofArray(int arr[], int n, int square[]) { 
    for(int i = 0; i < n; i++) {
        square[i] = arr[i] * arr[i];
    }
}

int main() {
    int n; 
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int square[n];   // array to store squares
    squareofArray(arr, n, square);

    cout << "The squared array is: ";
    for(int i = 0; i < n; i++){
        cout << square[i] << " ";
    }

    return 0;
}  
______________________________________________________________________________________________________________________________________________________*/


