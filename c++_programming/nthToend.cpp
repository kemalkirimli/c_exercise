#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val):data(val), next(nullptr) {}

};
Node* nthToend(Node* head,int n){
    Node* slow= head;
    Node* fast =head;

    for (int i = 0; i < n; i++)
    {
        if(fast==nullptr) return 0;
        fast= fast->next;

    }
    while (fast!=nullptr)
    {
        slow= slow->next;
        fast=fast->next;
    }
    
    return slow;

}
int main(){
    Node* head= new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);
    head->next->next->next= new Node(40);
    head->next->next->next->next= new Node(50);
    head->next->next->next->next->next=new Node(60);
    head->next->next->next->next->next->next=new Node(70);
    int a=0;
    cout<<"please enter the number tha you want n to end:";
    cin>> a;

    Node* nthNode=nthToend(head,a);
    cout<<nthNode->data<< endl;




      return 0 ;
}