#include<iostream>
using namespace std;


int sqrtofX( int x){
    int start = 0 , end = x;
    int ans=0;
    while(start <= end){
        int mid = start + (end - start)/2;

        if(mid * mid == x){
            ans = mid;
            break;
        }

        else if(mid * mid < x){
            ans = mid;
            start = mid+1;
        }

        else{
            end = mid-1;
        }

        
    }
    return ans;
}

int main(){
  
    
    int x;
    cout<<"Enter x"<<endl;
    cin>>x;

     cout<<"square root of x is : "<<sqrtofX(x);
}