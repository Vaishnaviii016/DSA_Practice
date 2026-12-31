#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
};

Node* create_first(int val){
    Node* head = new Node;
    head->data = val;
    head->next= nullptr;
    return head;
}

Node* add_nodes(Node*head , int val){
    Node*temp = head;
    
    while(temp ->next != nullptr){
        temp = temp->next;
    }
    Node*ttemp = new Node;
    ttemp->data = val;
    ttemp->next = nullptr;
    temp->next = ttemp;
    return head;
}

bool checkPresent( Node*head , int val){
    Node*temp = head;
    while(temp != nullptr){
     if(temp->data == val){
        return 1;
     }
      temp = temp->next;
    }

    return 0;
}

int checkLength(Node*head){
    Node*temp= head;
    int cnt = 0;
    while(temp != nullptr){
         temp = temp->next;
         cnt++;
    }
    return cnt;
}

Node* deletehead(Node*head){
    Node*temp = head;
    head = head->next;
    delete(temp);
    return head;
}

Node* deleteTail(Node*head){
    Node*temp = head;

    while(temp->next->next != nullptr){
        temp = temp->next;
    }

    delete(temp->next);
    temp->next = nullptr;
    return head;
}

int main(){
  Node* head = create_first(10);
  cout<<head->data<<endl;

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

 cout<<checkPresent(head  , 60)<<endl;

 cout<<"The length of the linked list is : "<<checkLength(head)<<endl;

  head = deletehead(head);
  cout<<head->data<<endl;


  head = deleteTail(head);
  

  cout<<"Linked List after deleting the last element"<<endl;
  Node*temp1 = head;
  while(temp1 != nullptr){
    cout<<temp1->data<<" ";
    temp1 = temp1->next;
  }



}