#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val):data(val), next(nullptr) {}

};

Node* findingMiddle(Node* head);

int main(){
    Node* head= new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);
    head->next->next->next= new Node(40);
    head->next->next->next->next= new Node(50);
    head->next->next->next->next->next=new Node(60);
    head->next->next->next->next->next->next=new Node(70);

    Node* middle= findingMiddle(head);
    if(middle!=nullptr){
        cout<< middle->data<< endl;
    }else{
        cout<<"empty list"<<endl;
    }

    return 0;


}

Node* findingMiddle(Node* head){
    Node* slow=head;
    Node* fast=head;

    while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast= fast->next->next;
    }
    return slow;



}
