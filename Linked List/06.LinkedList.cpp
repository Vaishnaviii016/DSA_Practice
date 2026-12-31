#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data , Node*next){
        this->data = data;
        this->next = next;
    }
};

Node* deleteHead(Node* &head){
    Node*temp = head;
    head = head->next;
    delete(temp);
    return head;
}

int main(){
    Node*first = new Node(10 , nullptr);
    Node* second = new Node(20, nullptr);
    Node* third = new Node(30 , nullptr);
    Node* fourth = new Node(40 , nullptr);
    Node* fifth = new Node(50 , nullptr);

    first->next = second;
    second->next = third;
    third ->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    // Node*temp = first;
    // while(temp != nullptr){
    //     cout<<temp->data<<" ";
    //     temp = temp->next;
    // }

    cout<<"Linked List after deleting head"<<endl;
     first =  deleteHead(first);
     Node*temp = first;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}
