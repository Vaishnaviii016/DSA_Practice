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

    if (head == nullptr) {
        return nullptr;
    }

    
    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }


    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->prev->next = nullptr;

    delete temp;

    return head;
}

Node* deleteKthElement(Node* head , int k ){
    if(head == nullptr){
        return NULL;
    }

    int cnt= 0;
    Node* kNode = head;
    while(kNode != nullptr){
        cnt++;
        if(cnt == k) break;
        kNode = kNode->next;
    }

    Node* back = kNode->prev;
    Node*front = kNode->next;

    if(back == nullptr && front == nullptr){
        return nullptr;
    }

    else if(back == nullptr){
        return deleteHead(head);
    }

    else if(front == nullptr){
        return deleteTail(head);
    }

    back->next = front;
    front->prev = back;
    kNode->next = nullptr;
    kNode->prev = nullptr;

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

   cout<<endl;

   cout<<"Doubly linked list after deleting the kth element"<<endl;
   head = deleteKthElement(head , 3);
   Node*temp4 = head;
   while(temp4 != nullptr){
    cout<<temp4->data<<" ";
    temp4 = temp4->next;
   }
}