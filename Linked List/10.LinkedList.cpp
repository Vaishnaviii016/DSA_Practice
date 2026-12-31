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
      mover
  }
}

int main(){
    vector<int>arr = {10,20,30,40,50};
    

}