#include <iostream>

using namespace std;

class LinkedList{
private:
   struct Node
   {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}

   };
   
   Node* head;
   Node* tail;
   int size;

public:
   LinkedList(): head(nullptr), tail(nullptr), size(0) {}

   ~LinkedList();

   void insertFront(int value);
   void insertBack(int value);
   void insertAt(int index, int value);
   void remove(int value);
   void deleteTail();
   void display();
   int count();
   int length() {return size;}
   
};
//O(1)
void LinkedList::insertFront(int value){
    Node* newNode= new Node(value);
    newNode->next= head;
    head= newNode;
    size++;
}

//O(1)
void LinkedList:: insertBack(int value){
    Node* newNode= new Node(value);

    if(head== nullptr){
        head=tail=newNode;
    }else{
        tail->next=newNode;
        tail=newNode;
    }
    size++;

}

//O(n)
void LinkedList:: insertAt(int index, int value){
    if(index<0||index> size){
        throw out_of_range("invalid index") ;
     } 
    if(index==0){
        insertFront(value);
        return;
    }

    Node* newNode = new Node(value);
    Node* current = head;

    for(int i=0; i<index -1;i++){

        current= current->next;
    }

    newNode->next = current->next;
    current->next=newNode;
    size++;

}

void LinkedList::remove(int value){
    if(head==nullptr) return;
    //spacial case
    if(head!=nullptr){
        Node* temp =head;
        head= head->next;
        delete temp;
        size--;
        return;
    }

    Node* current= head;
    while(current->next!= nullptr && current->next->data != value){
        current= current->next;
    }

    if(current->next!=nullptr){
        Node* temp= current->next;
        current->next=current->next->next;
        delete temp;
        size--;
    }


}

void LinkedList:: deleteTail(){
    if(head==nullptr) return;

    if(head==tail){
        delete head;
        head=tail=nullptr;
        size--;
        return;
    }

    Node* current =head;
    while( current->next!=tail){
        current =current->next;
    }

    
    delete tail;
    tail=current;
    current->next=nullptr;
    size--;
}

void LinkedList:: display(){

    Node* current =head;
    while (current!=nullptr)
    {
        cout<< current->data;
        if (current->next!=nullptr)
        {
            cout<<"->";
        }
        current=current->next;
        
    }
    cout<< "->nullptr"<<endl;
    
}
int LinkedList:: count(){
    int cnt=0;
    Node* current =head;

    while (current!=nullptr)
    {
        cnt++;
        current= current->next;
    }
    return cnt;
    
}
LinkedList::~LinkedList(){
    Node* current=head;

    while(current!=nullptr){
        Node* next =current->next;
        delete current;
        current=next;
    }
    head=nullptr;

    size=0;
}
