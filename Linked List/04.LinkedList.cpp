#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data , Node*next){
       this->data = data;
       this->next  = next;
    }
};

Node* convertArr2LL(vector<int>arr){
    Node* head = new Node(arr[0] , nullptr);
    Node* mover = head;

    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i] , nullptr);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int main(){
    vector<int>arr = {10,20,30,40,50};
    Node* y = new Node(arr[0] , nullptr);
    cout<<y->data<<endl;

    Node* head = convertArr2LL(arr);
    cout<<head->data<<endl;

    Node*temp = head;

    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}