#include<iostream>
using namespace std;

struct Node{

    public:
    int data;
    Node* next;

};

Node* create_first(int val){
    Node*head = new Node;
    head->data=val;
    head->next = nullptr;
    return head;
}

Node* add_nodes(Node*head , int val){
    Node*temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    Node*ttemp = new Node;
    ttemp->data = val;
    ttemp->next = nullptr;
    temp->next = ttemp;

    return head;
}

Node* deleteKthPosition(Node*head , int k){
    Node* temp = head;

    if(k == 1){
        head = head->next;
        delete(temp);
        return head;
    }
        int cnt = 0;
        Node* prev = nullptr;
    while(temp != nullptr){
       cnt++;
       if(cnt == k){
          prev->next = prev->next->next;
          delete(temp);
          break;;
        }

        prev  = temp;
        temp = temp->next;
    }
return head;
}

Node* deleteKValue(Node*head , int val){
     Node* temp = head;

    if(head->data == val){
        head = head->next;
        delete(temp);
        return head;
    }
      
        Node* prev = nullptr;
    while(temp != nullptr){
       
       if(temp->data == val){
          prev->next = prev->next->next;
          delete(temp);
          break;;
        }

        prev  = temp;
        temp = temp->next;
    }
return head;
}

Node* insertHead(Node* head , int val){
    Node*temp = new Node;
    temp->data = val;
    temp->next = head;
    return temp;
}

Node* insertAtTheEnd(Node* head , int val){
    Node*temp = head;
    while(temp->next != nullptr){
      temp = temp->next;
    }

    Node* ttemp = new Node;
    ttemp->data = val;
    ttemp->next = nullptr;
    temp->next = ttemp;

    return head;
}

Node* insertAtkthPosition(Node* head , int el , int k ){
     if (head == NULL) {
        if (k == 1) {
            Node* newNode = new Node;
            newNode->data = el;
            newNode->next = NULL;
            return newNode;
        }
        else {
            return head;
        }
    }

    if (k == 1) {
        Node* newNode = new Node;
        newNode->data = el;
        newNode->next = head;
        return newNode;
    }

    int cnt = 0;
    Node* temp = head;

    while (temp != NULL) {
        cnt++;

        if (cnt == (k - 1)) {
            Node* x = new Node;
            x->data = el;
            x->next = temp->next;
            temp->next = x;
            break;
        }

        temp = temp->next;
    }

    return head;
}



Node* insertBeforeValue(Node* head , int el , int val ){
     if (head == NULL) {
      return nullptr;
    }

    if (head->data == val) {
        Node* newNode = new Node;
        newNode->data = el;
        newNode->next = head;
        return newNode;
    }

  
    Node* temp = head;

    while (temp->next != NULL) {
        

        if (temp->next->data == val) {
            Node* x = new Node;
            x->data = el;
            x->next = temp->next;
            temp->next = x;
            break;
        }

        temp = temp->next;
    }

    return head;
}

int main(){
    Node* head  = create_first(10);
    cout<<head->data<<endl;

    head  = add_nodes(head , 20);
    head  = add_nodes(head , 30);
    head  = add_nodes(head , 40);
    head  = add_nodes(head , 50);
    head  = add_nodes(head , 60);
    head  = add_nodes(head , 70);


    Node*temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
   }

   cout<<endl;

   head = deleteKthPosition(head , 4);
   cout<<"Linked List after deleting 4th element"<<endl;
    Node*temp1 = head;
    while(temp1 != nullptr){
        cout<<temp1->data<<" ";
        temp1 = temp1->next;
   }
    
   cout<<endl;

   head = deleteKValue(head , 30);
   cout<<"Linked List after deleting 30"<<endl;
    Node*temp2 = head;
    while(temp2 != nullptr){
        cout<<temp2->data<<" ";
        temp2 = temp2->next;
   }

   cout<<endl;
   head = insertHead(head , 100);
   cout<<"Linked List after adding 100 at the haed"<<endl;
    Node*temp3 = head;
    while(temp3 != nullptr){
        cout<<temp3->data<<" ";
        temp3 = temp3->next;
   }

   cout<<endl;

   head = insertAtTheEnd(head , 200);
   cout<<"Linked List after adding 200 at the end"<<endl;
   Node* temp4 = head;
   while(temp4 != nullptr){
    cout<<temp4->data<<" ";
    temp4 = temp4->next;
   }

   cout<<endl;

   head = insertAtkthPosition(head , 300 , 3);
   cout<<"Linked List after inserting element at 3rd place"<<endl;
   Node*temp5 = head;
   while(temp5 != nullptr){
    cout<<temp5->data<<" ";
    temp5 = temp5->next;
   }

   cout<<endl;


   head = insertBeforeValue(head , 400 , 50);
   cout<<"Linked List after adding 400 before 50"<<endl;
   Node*temp6 = head;
   while(temp6 != nullptr){
    cout<<temp6->data<<" ";
    temp6 = temp6->next;
   }

}