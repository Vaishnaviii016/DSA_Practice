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

Node* convertArrToLL(vector<int>arr){

    Node*head = new Node(arr[0]);
    Node*prev = head;
    for(int i=1; i<arr.size(); i++){
        Node*temp = new Node(arr[i]);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

int main(){
    vector<int>arr = {10,20,30,40,50};
    // Node*head = new Node(arr[0]);
    // cout<<"Head Node : "<<head->data<<endl;

    Node*head = convertArrToLL(arr);
    cout<<"Head Node : "<<head->data<<endl;

    Node*temp = head;
    while(temp != nullptr){
       cout<<temp->data<<" ";
       temp = temp->next;
    }
}