#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node *start; // head pointer for list

    Node() { // default constructor for head
        start = NULL;
        next = NULL;
    }

    Node(int data) { // constructor for normal node
        this->data = data;
        next = NULL;
        start = NULL; // not used for normal node
    }

    void insert(int data) {
        Node *newNode = new Node(data);
        if (start == NULL) {
            start = newNode;
        } else {
            Node *ptr = start;
            while (ptr->next != NULL) {
                ptr = ptr->next;
            }
            ptr->next = newNode;
        }
    }

    void print() {
        if (start == NULL) {
            cout << "Linked List Empty!\n";
            return;
        }
        cout << "Linked List\n";
        Node *ptr = start;
        while (ptr != NULL) { 
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }
};

int main() {
    Node list; // head object
    list.insert(1);
    list.insert(2);
    list.insert(3);
    list.print();
    return 0;
}
