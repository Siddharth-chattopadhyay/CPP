#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
};

class SinglyLinkedList{
    Node* HEAD;
    public:
        SinglyLinkedList(): HEAD(NULL){}
        bool createLinkedList(int data){
            if (HEAD == NULL){
                HEAD = new Node;
                HEAD->data = data;
                HEAD ->next = NULL;
                return true;
            }
            return false;
        }
        
        void append(int data){
            if (HEAD != NULL){
                Node* ptr = HEAD;
                while (ptr -> next != NULL)
                    ptr = ptr -> next;
                    ptr -> next = new Node;
                    ptr -> next -> data = data;
                    ptr -> next -> next = NULL;
                    return;
            }
            this -> createLinkedList(data);
            
        }

        void printList(){
            Node* ptr = HEAD;
            while (ptr != NULL){
                cout << ptr -> data << " ";
                ptr = ptr -> next;
            }
            cout << endl;
        }

        ~SinglyLinkedList(){
            if (HEAD == NULL) return;
            Node* ptr = HEAD;
            while (ptr -> next != NULL){
                Node* pre = ptr;
                ptr = ptr -> next;
                delete pre;
            }
            delete ptr;
        }
};

int main(){
    SinglyLinkedList linkedList;
    linkedList.append(10);
    linkedList.append(20);
    linkedList.append(30);
    linkedList.append(40);
    linkedList.append(50);

    linkedList.printList();

    return 0;
}