#include <iostream>
#include <limits> // Required for numeric_limits

// Node class representing an element in the linked list
class Node {
public:
    int data;
    Node* next;

    // Constructor to initialize a node
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

// SinglyLinkedList class to manage the list
class SinglyLinkedList {
private:
    Node* head;

public:
    // Constructor to initialize an empty list
    SinglyLinkedList() {
        head = nullptr;
    }

    // Destructor to free all nodes
    ~SinglyLinkedList() {
        Node* current = head;
        Node* nextNode = nullptr;
        while (current != nullptr) {
            nextNode = current->next;
            delete current;
            current = nextNode;
        }
        head = nullptr;
    }

    // --- Operations ---

    // 1. Insertion at the beginning
    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        std::cout << data << " inserted at the beginning." << std::endl;
    }

    // 2. Insertion at the end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        if (head == nullptr) {
            head = newNode;
            std::cout << data << " inserted at the end." << std::endl;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
        std::cout << data << " inserted at the end." << std::endl;
    }

    // 3. Insertion at a specific position (1-based index)
    void insertAtPosition(int data, int position) {
        if (position < 1) {
            std::cout << "Invalid position! Must be 1 or greater." << std::endl;
            return;
        }
        if (position == 1) {
            insertAtBeginning(data);
            return;
        }
        Node* newNode = new Node(data);
        Node* temp = head;
        for (int i = 1; i < position - 1 && temp != nullptr; ++i) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            std::cout << "Position out of bounds!" << std::endl;
            delete newNode;
            return;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        std::cout << data << " inserted at position " << position << "." << std::endl;
    }

    // 4. Deletion from the beginning
    void deleteFromBeginning() {
        if (head == nullptr) {
            std::cout << "List is empty. Nothing to delete." << std::endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        std::cout << temp->data << " deleted from the beginning." << std::endl;
        delete temp;
    }

    // 5. Deletion from the end
    void deleteFromEnd() {
        if (head == nullptr) {
            std::cout << "List is empty. Nothing to delete." << std::endl;
            return;
        }
        if (head->next == nullptr) {
            std::cout << head->data << " deleted from the end." << std::endl;
            delete head;
            head = nullptr;
            return;
        }
        Node* second_last = head;
        while (second_last->next->next != nullptr) {
            second_last = second_last->next;
        }
        Node* temp = second_last->next;
        std::cout << temp->data << " deleted from the end." << std::endl;
        delete temp;
        second_last->next = nullptr;
    }

    // 6. Deletion of a specific value
    void deleteByValue(int value) {
        if (head == nullptr) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        Node* temp = head;
        Node* prev = nullptr;

        if (temp != nullptr && temp->data == value) {
            head = temp->next;
            delete temp;
            std::cout << value << " has been deleted." << std::endl;
            return;
        }

        while (temp != nullptr && temp->data != value) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == nullptr) {
            std::cout << value << " not found in the list." << std::endl;
            return;
        }
        prev->next = temp->next;
        delete temp;
        std::cout << value << " has been deleted." << std::endl;
    }

    // 7. Search for an element
    void search(int value) {
        Node* current = head;
        int position = 1;
        while (current != nullptr) {
            if (current->data == value) {
                std::cout << value << " found at position " << position << "." << std::endl;
                return;
            }
            current = current->next;
            position++;
        }
        std::cout << value << " not found in the list." << std::endl;
    }

    // 8. Display the linked list
    void display() {
        if (head == nullptr) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        Node* temp = head;
        std::cout << "Linked List: HEAD -> ";
        while (temp != nullptr) {
            std::cout << temp->data << " -> ";
            temp = temp->next;
        }
        std::cout << "NULL" << std::endl;
    }
};

// Function to handle invalid input
void handleInvalidInput() {
    std::cin.clear(); // Clear error flags
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard bad input
    std::cout << "Invalid input. Please enter a number." << std::endl;
}

// Interactive main function
int main() {
    SinglyLinkedList list;
    int choice, data, position;

    while (true) {
        std::cout << "\n--- Singly Linked List Menu ---" << std::endl;
        std::cout << "1. Insert at Beginning" << std::endl;
        std::cout << "2. Insert at End" << std::endl;
        std::cout << "3. Insert at a Specific Position" << std::endl;
        std::cout << "4. Delete from Beginning" << std::endl;
        std::cout << "5. Delete from End" << std::endl;
        std::cout << "6. Delete a Specific Value" << std::endl;
        std::cout << "7. Search for a Value" << std::endl;
        std::cout << "8. Display List" << std::endl;
        std::cout << "9. Exit" << std::endl;
        std::cout << "---------------------------------" << std::endl;
        std::cout << "Enter your choice: ";
        
        std::cin >> choice;
        if (std::cin.fail()) {
            handleInvalidInput();
            continue;
        }

        switch (choice) {
            case 1:
                std::cout << "Enter data to insert: ";
                std::cin >> data;
                 if (std::cin.fail()) { handleInvalidInput(); break; }
                list.insertAtBeginning(data);
                break;
            case 2:
                std::cout << "Enter data to insert: ";
                std::cin >> data;
                if (std::cin.fail()) { handleInvalidInput(); break; }
                list.insertAtEnd(data);
                break;
            case 3:
                std::cout << "Enter data to insert: ";
                std::cin >> data;
                if (std::cin.fail()) { handleInvalidInput(); break; }
                std::cout << "Enter position (1-based): ";
                std::cin >> position;
                if (std::cin.fail()) { handleInvalidInput(); break; }
                list.insertAtPosition(data, position);
                break;
            case 4:
                list.deleteFromBeginning();
                break;
            case 5:
                list.deleteFromEnd();
                break;
            case 6:
                std::cout << "Enter value to delete: ";
                std::cin >> data;
                if (std::cin.fail()) { handleInvalidInput(); break; }
                list.deleteByValue(data);
                break;
            case 7:
                std::cout << "Enter value to search: ";
                std::cin >> data;
                if (std::cin.fail()) { handleInvalidInput(); break; }
                list.search(data);
                break;
            case 8:
                list.display();
                break;
            case 9:
                std::cout << "Exiting program. Goodbye! 👋" << std::endl;
                return 0;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    }
    return 0;
}