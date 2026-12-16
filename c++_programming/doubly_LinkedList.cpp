#include <iostream>
using namespace std;
class DoublyLinkedList{
private:
    struct Node
    {
        int data;
        Node* next;
        Node* prev;
        Node(int val): data(val), next(nullptr), prev(nullptr) {}
    };

    Node* head;
    Node* tail;
    int size;

public:
    DoublyLinkedList(): head(nullptr), tail(nullptr), size(0) {}
    ~DoublyLinkedList();
    void insertFront(int value);
    void insertBack(int value);
    void remove(Node* node); 
    void displayForward();
    void displayBackward();
};


void DoublyLinkedList:: insertFront(int value){
    Node* newNode = new Node(value);

    if(head==nullptr){
        head=tail=newNode;
    
    }else{
        newNode->next=head;
        head->prev= newNode;
        head=newNode;
    }
    size++;
}
void DoublyLinkedList:: insertBack(int value){
     Node* newNode = new Node(value);

    if(tail==nullptr){
        head=tail=newNode;
    
    }else{
        tail->next=newNode;
        newNode->prev= tail;
        tail=newNode;
    }
    size++;
"The original value of number is %d", number}

