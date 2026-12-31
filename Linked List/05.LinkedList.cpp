#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }

};

Node* convertArr2LL(vector<int>&arr)
{
    Node* head = new Node(arr[0] , nullptr);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i] , nullptr);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

bool checkPresent(Node* head, int val){
    Node* temp = head;
    while(temp != nullptr){
        if(temp->data==val){
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}

int checkLength(Node* head){
    Node*temp = head;
       int cnt = 0;
    while(temp != nullptr){
        temp = temp->next;
        cnt++;
    }

    return cnt;
}

int main(){
    vector<int>arr = {10,20,30,40,50};
    Node* y = new Node(arr[0] , nullptr);
    cout<<y->data<<endl;

    Node* y2 = convertArr2LL(arr);
    cout<<y2->data<<endl;

    Node* temp = y2;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;

    cout<<checkPresent(y2,40)<<endl;
    cout<<"The length of the linked list is : "<<checkLength(y2)<<endl;
}