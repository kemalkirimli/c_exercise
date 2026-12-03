#include <iostream>

using namespace std;

struct  Node{
    int data;
    Node* next;

    Node(int val): data(val), next(nullptr) {}

};

bool isCycle(Node* head)
{
    if (head==nullptr &&head->next==nullptr)
    {
        return false;
    }
    Node* slow= head;
    Node* fast= head;

    while (fast!=nullptr && fast->next!=nullptr)
    {
        slow= slow->next;
        fast= fast->next->next;

        if (fast==slow)
        {
            return true;
        }
        
    }

    return false;    
}

int main(){
    
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);


    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next=second;
    
    if (isCycle(head)) {
        cout << "has a cycle!" << endl;
    } else {
        cout << "dont has a cycle!" << endl;
    }

    return 0;
}

