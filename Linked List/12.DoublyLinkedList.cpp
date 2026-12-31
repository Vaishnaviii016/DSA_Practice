#include<iostream>
#include<vector>
using namespace std;


struct Node{
    public:

    int data ;
    Node*next;
    Node* prev;

    Node(int data1 , Node*next1 , Node*prev1){
        data = data1;
        next = next1;
        prev  = prev1;
    }

    Node(int data1){
        data = data1;
        next = nullptr;
        prev = nullptr;
    }
};

int main(){
    vector<int>arr = {10,20,30,40,50};
    Node*head = new Node(arr[0]);
    cout<<"Head Node : "<<head->data<<endl;
}