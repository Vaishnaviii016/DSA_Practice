#include<iostream>
using namespace std;

class Node {
  
    public:

    int data ;
    Node* next;

    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }
};

int main(){
    // Node* head = new Node(10 , nullptr);
    // Node* head = new Node(10 , nullptr);
    // Node* head = new Node(10 , nullptr);
    // Node* head = new Node(10 , nullptr);
    // head->data = 10;
    // head->next = nullptr;
     
    Node* y = new Node(10 , nullptr);
    Node* y1 = new Node(20 , nullptr);
    Node* y2 = new Node(30 , nullptr);
    Node* y3 = new Node(40 , nullptr);
    Node* y4 = new Node(50 , nullptr);
    Node* y5 = new Node(60 , nullptr);

    y->next = y1;
    y1->next = y2;
    y2->next = y3;
    y3->next = y4;
    y4->next = y5;
    y5->next = nullptr;

   Node*head = y;
   Node* temp = head;

   while(temp != nullptr){
    cout<<temp->data<<" ";
    temp = temp->next;
   }
    
}

