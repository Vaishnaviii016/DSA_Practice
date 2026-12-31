#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
};

Node* createFisrt(int val){
    Node*first = new Node;
    first->data = val;
    first->next = nullptr;
    return first;
}

Node* add_nodes(Node*head , int val){

       Node* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }

    Node* ttemp = new Node;
    ttemp->data = val;
    ttemp->next = nullptr;

    temp->next = ttemp;

    return head;
}


Node* deleteTail(Node* head){
    Node* temp = head;
    while(temp->next->next != nullptr){
        temp = temp->next;
    }

    delete(temp->next);
    temp->next = nullptr;

    return head;
}


int main(){
    Node* head = createFisrt(10);
    cout<<head->data<<endl;

    head = add_nodes(head , 20);
    head = add_nodes(head , 30);
    head = add_nodes(head , 40);
    head = add_nodes(head , 50);
    head = add_nodes(head , 60);
    head = add_nodes(head , 70);

    Node*temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }

    cout<<endl;

    cout<<"The Linked List after deleting the last element"<<endl;
    Node* head2 = deleteTail(head);

        Node*temp1 = head;
    while(temp1 != nullptr){
        cout<<temp1->data<<" ";
        temp1 = temp1->next;
    }

}