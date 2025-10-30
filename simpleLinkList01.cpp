#include <iostream>

using namespace std;

class Node{
    public:
        int data;
        Node* next;
};
void show(Node* client){
    while(client != NULL){
        cout<< client->data<<" ";
        client = client->next;
    }
}

int main()
{
    Node* head = NULL;
    Node* second = NULL;
    Node* third = NULL;
    Node* forth = NULL;
    Node* fifth = NULL;

    head = new Node();
    second = new Node();
    third = new Node();
    forth = new Node();
    fifth = new Node();

    head->data = 100;
    head->next = second;
    second->data=101;
    second->next = third;
    third->data=102;
    third->next = forth;
    forth->data=103;
    forth->next=fifth;
    fifth->data=104;
    fifth->next=NULL;

    show(head);
    return 0;
}
