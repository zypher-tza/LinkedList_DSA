//Linked List DSA
#include <iostream>
using namespace std;
class  Node {
    public:
        int data;
        Node* next;
    //Node -> next -> Node -> next -> Node -> next -> Node -> nullptr;(Node type pointer )
};
void push(Node** head_ref, int pushData) {
    Node* newNode = new Node();
    newNode->data = pushData;
    newNode->next = (*head_ref);
    (*head_ref) = newNode;
}
void append(Node** head_ref, int appendData) {
    Node* newNode = new Node();
    Node* last = (*head_ref);
    newNode->data = appendData;
    newNode->next = nullptr;

    if (*head_ref == nullptr) {
        *head_ref = newNode;
        return;
    }
    while (last->next != nullptr) {
         last = last->next;
    }
    last->next = newNode;
    return;
}
bool search(Node* head_ref, int key) {
    Node* currentNode = head_ref;
    while (currentNode != nullptr) {
        if (currentNode->data == key) {
            return true;
        }
        currentNode = currentNode->next;
    }
    return false;
}
void deleteNode(Node** head_ref, int key) {
    Node* prev = nullptr;
    Node* temp = *head_ref;
    if (temp != nullptr && temp->data ==key ) {
        //first node
        *head_ref = temp->next;
        delete temp;
        return;
    }else {
        while (temp != nullptr && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }
        if (temp == nullptr) return;
            prev->next=temp->next;

    }

}
void display(Node* node) {
    while (node != nullptr) {
        cout << node->data << " ";
        node = node->next;
    }
}
int main() {

    Node* head = new Node();
    Node* second =  new Node();
    Node* third =  new Node();

    head->data = 1;
    head->next = second;
    second->data = 2;
    second->next = third;
    third->data = 3;
    third->next = nullptr;

    cout<<"Original List\n============== " <<endl;
    display(head);
    cout<<"\n-----------------------\nPush Data\n============"<<endl;
    push(&head, 100);
    display(head);
    cout<<"\n-----------------------\nAppended Data\n============"<<endl;
    append(&head, 4);
    display(head);

    int key = 22;
    search(head, key);
    bool check = search(head, key);
    if (check == true) {
        cout<<"\n\nWe found data : "<<key<<endl;
    }else {
        cout<<"\n\nSearch Failed!"<<endl;
    }
    int dkey=100;
    deleteNode(&head, dkey);
    cout<<"\n-----------------------\nDelete Data\n============"<<endl;
    display(head);
    return 0;
}