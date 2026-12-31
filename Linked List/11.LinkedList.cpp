#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

Node* create_first(int val){
       Node*head = new Node;
       head->data = val;
       head->next = nullptr;

       return head;
}

Node* add_nodes(Node*head , int val){
    Node*temp = head;
    while(temp->next != nullptr){
        temp  = temp->next;
    }
    Node*newNode = new Node;
    newNode->data = val;
    newNode->next = nullptr;
    temp->next = newNode;

    return head;
}


Node*deleteHead(Node*head){
    Node*temp  = head;
    head = head->next;
    delete(temp);
    return head;
}


Node*deleteTail(Node*head){
    Node*temp = head;

    while(temp->next->next != nullptr){
        temp = temp->next;
    }

    delete(temp->next);
    temp->next = nullptr;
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
   head = add_nodes(head , 70);
   head = add_nodes(head , 80);
   head = add_nodes(head , 90);
   head = add_nodes(head , 100);

   Node*temp = head;
   while(temp != nullptr){
    cout<<temp->data<<" ";
    temp = temp->next;
   }

   cout<<endl;

   cout<<"Linked List after deleting head"<<endl;
   head = deleteHead(head);
   Node*temp1 = head;
   while(temp1 != nullptr){
    cout<<temp1->data<<" ";
    temp1 = temp1->next;
   }

   cout<<endl;

   cout<<"Linked List after dleting tail"<<endl;
   head = deleteTail(head);
   Node*temp2 = head;
   while(temp2 != nullptr){
    cout<<temp2->data<<" ";
    temp2 = temp2->next;
   }


}