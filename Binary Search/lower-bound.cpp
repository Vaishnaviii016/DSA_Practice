#include<iostream>
using namespace std;

int lowerbound(int arr[] , int n, int x){
    int low = 0;
    int high = n-1;
    int ans = n;
    while(low <= high){

        int mid = (low +high)/2;

        if(arr[mid] >= x){
            ans = mid;
            high = mid-1;
        }

        else {
            low = mid+1;
        }
    }
    return ans;
}


int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cout << "Enter target value: ";
    cin >> x;

    int index = lowerbound(arr, n, x);

    if (index != n)
        cout << "Lower bound index is: " << index << " and value is: " << arr[index] << endl;
    else
        cout << "No element greater than or equal to " << x << " found." << endl;

    return 0;
}
