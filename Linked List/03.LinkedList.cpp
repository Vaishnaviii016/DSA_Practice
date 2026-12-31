#include<iostream>
using namespace std;

class Node{
    public:
 int data;
 Node* next;

//  Node(int data , Node*next){
//     data = data;
//     next  = next;
//  }
};

int main(){
    // Node* y = new Node;
    // y->data = 10;
    // y->next  = nullptr;
    // cout<<y->data;

    Node* first = new Node;
    first->data =10;
    first->next = nullptr;

    Node*second = new Node;
    second->data = 20;
    second->next = nullptr;

    Node * third = new Node;
    third->data = 30;
    third->next = nullptr;

    first->next = second;
    second->next = third;

    Node* head = first;
    Node * temp =head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

