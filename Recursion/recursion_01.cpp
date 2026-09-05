// #include<iostream>
// using namespace std;
/* int cnt =0;
void count(){  
    if(cnt==5) return ;
    cout<<cnt<<endl;
    cnt++;
    count();
}



int main(){
    count();
} 
      -------------------------------------------------------------------------------------------------------*/


/* void print(int i , int n){

    if (i>n) return ;

    cout<<"Hello"<<endl;
    print(i+1 , n);
 }     

 int main(){
    int n;
    cout<<"Enter the number of n"<<endl;
    cin>>n;

    print(1 , n);
 }
________________________________________________________________________________________________________________*/



 /* void print(int i, int n){
    if (i>n) return ;

    cout<<i<<endl;
    print(i+1 , n);
}

int main(){
    int n;
    cout<<"Enter the number of n"<<endl;
    cin>>n;

    print(1,n);
}
____________________________________________________________________________________________________________________*/


/* void print(int i , int n){
    if(i<1) return ;
    cout<<i<<endl;
    print(i-1, n);
}

int main(){
    int n; 
    cout<<"Enter the value of n"<<endl;
    cin>>n;

    print(n, n);
}

________________________________________________________________________________________________________________________*/

/*  int print(int i, int sum){

    if(i<1){
       
        return sum ;
    }

    print(i-1 , sum+i);
}

int main()
{
    int n;
    cout<<"Enter the number of n"<<endl;
    cin>>n;
    int result = print(n,0);
     cout<<"The sum is" << result <<endl;
}

__________________________________________________________________________________________________________________________________*/

/* int sum(int n){
    if(n==0) return 0;

    return n + sum(n-1);
}

int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;

    cout<<sum(n);
}

__________________________________________________________________________________________________________________________________________*/

/*   int fact(int n){

    if(n==0) return 1;

    return n * fact(n-1);
}

int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;

    cout<<fact(n);
}

_________________________________________________________________________________________________________________________________________________________________*/


/* int fact(int n){

    if(n==0) return 1;

    return n*fact(n-1);

}

int main(){
    int n;
    cout<<"Enter the number :"<<endl;
    cin>>n;

    cout<<"result : "<<fact(n);
}

_________________________________________________________________________________________________________________________________________________________________*/

