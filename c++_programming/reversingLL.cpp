#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val):data(val), next(nullptr) {}

};

Node* reverse(Node* head){
    Node* prev= nullptr;
    Node* curr= head;

    while (curr!=nullptr)
    {
        Node* next= curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
    
}
int main(){
    Node* head= new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);
    head->next->next->next= new Node(40);
    head->next->next->next->next= new Node(50);
    head->next->next->next->next->next=new Node(60);
    head->next->next->next->next->next->next=new Node(70);


    Node* newHead= reverse(head);
    Node* cur= newHead;

    while (cur!=nullptr)
    {
        cout<<cur->data<<" ";
            cur= cur->next;
        
    }
      return 0 ;
}