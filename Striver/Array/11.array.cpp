// Kadan's Algorithm -> Maximun subarray sum

/*    #include<iostream>
using namespace std;

int maxSubarray(int arr[] , int n){
    long long sum =0;
    int maxi = INT8_MIN;

    for(int i=0; i<n; i++){
        sum += arr[i];

        if(sum > maxi){
            maxi=sum;
        }

        if(sum < 0){
            sum =0;
        }
    }

    return maxi;
}

int main(){
    int  n ;
    cout<<"Enter the  n "<<endl;
    cin>>n;
 
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

     int result = maxSubarray(arr,n);
     cout<<"Result = "<<result<<endl;

} 
    
______________________________________________________________________________________________________________*/

#include<iostream>
#include<vector>
using namespace std;

void maxSubarray(vector<int>n){
    long long sum =0;
    int maxi = INT8_MIN;

    int start = 0;
    int ansStart = 0;
    int ansEnd = 0;

    for(int i=0; i<n.size(); i++){

        if(sum ==0)
        start = i;

        sum += n[i];

        if(sum > maxi){
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }

        if(sum < 0){
            sum = 0;
        }

        cout << "Maximum Sum: " << maxi << endl;
    cout << "Maximum Subarray: ";

    for (int i = ansStart; i <= ansEnd; i++) {
        cout << n[i] << " ";
    }
    }
}

int main(){
    vector<int> n = {-2 , -3 , 4 , -1 , -2 , 1 , 5 , 3};
    maxSubarray(n);
}


