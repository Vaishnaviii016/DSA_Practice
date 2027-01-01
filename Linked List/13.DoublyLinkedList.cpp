#include<iostream>
using namespace std;


struct Node{
    public:
    int data;
    Node*next;
    Node*prev;
};

Node*create_first(int val){
    Node*head = new Node;
    head->data= val;
    head->next = nullptr;
    head->prev = nullptr;

    return head;
}

Node*add_nodes(Node*head , int val){
    Node*temp = head;
    Node*prev =nullptr;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = nullptr;
    newNode->prev = temp;

    temp->next = newNode;
    prev = newNode;

    return head;
}

Node*deleteHead(Node*head){
   if(head == NULL || head->next == NULL){
    return NULL;
   }

   Node*prev = head;
   head = head->next;
   head->prev  = nullptr;
   prev->next = nullptr;

   delete(prev);
   return head;
}


Node* deleteTail(Node* head) {

    // Case 1: Empty list
    if (head == nullptr) {
        return nullptr;
    }

    // Case 2: Single node
    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }

    // Case 3: Multiple nodes
    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->prev->next = nullptr;

    delete temp;

    return head;
}


int main(){
   Node*head = create_first(10);
   cout<<"Head Node : "<<head->data<<endl;

   head = add_nodes(head , 20);
   head = add_nodes(head , 30);
   head = add_nodes(head , 40);
   head = add_nodes(head , 50);
   head = add_nodes(head , 60);

   Node*temp = head;
   while(temp!=nullptr){
    cout<<temp->data<<" ";
    temp = temp->next;
   }
   cout<<endl;


   cout<<"Doubly Linked List after deleting the haed"<<endl;
   head = deleteHead(head);
   Node*temp2 = head;
   while(temp2 != nullptr){
    cout<<temp2->data<<" ";
    temp2 = temp2->next;
   }

   cout<<endl;

   cout<<"Doubly linked list after deleting the tail"<<endl;
   head = deleteTail(head);
   Node*temp3 = head;
   while(temp3 != nullptr){
    cout<<temp3->data<<" ";
    temp3  = temp3->next;
   }
}