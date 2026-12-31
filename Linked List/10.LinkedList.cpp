#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
};

Node*convertArrtoLL(vector<int>arr){
  Node*head = new Node;
  head->data = arr[0];
  head->next = nullptr;

  Node*mover = head;
  for(int i=1; i<arr.size(); i++){
      Node*temp = new Node;
      temp->data = arr[i];
      temp->next= nullptr;
      mover->next = temp;
      mover = temp;
  }
  return head;
}

int main(){
    vector<int>arr = {10,20,30,40,50};
    Node* head = convertArrtoLL(arr);
    cout<<"Head Node : "<<head->data<<endl;

    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    

}