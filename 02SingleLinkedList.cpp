#include<iostream>

using namespace std;

class Node{
    public:
            int data;
            Node* next;
            Node(int val){
                data = val;
                next = nullptr;
            }
};
class LinkedList{
    public:
            Node* head;
            LinkedList(){
                head = nullptr;
            }
            void append(int val){
                Node* newNode = new Node(val);
                if(head == nullptr){
                    head = newNode;
                    return;
                }
                Node* tmp = head;
                while(tmp->next != nullptr)
                    tmp = tmp->next;
                tmp->next = newNode;
            }
            void display(){
                Node* temp = head;
                while (temp != nullptr) {
                    cout << temp->data << " ";
                    temp = temp->next;
                }
                cout << endl;
            }
            void deleteFront() {
                if (head == nullptr) return;
                Node* temp = head;
                head = head->next;
                delete temp;
            }
};


int main(){
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);

    cout << "Linked List Elements: ";
    list.display();

    list.deleteFront();
    cout << "After deleting front node: ";
    list.display();

    return 0;
}
