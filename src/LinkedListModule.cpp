#include "LinkedListModule.h"
#include <iostream>
#include <limits>

LinkedListModule::LinkedListModule() : head(nullptr) {
    std::cout << "\n[Linked List Module] Initialized (pointer magic begins)\n";
}

LinkedListModule::~LinkedListModule() {
    clearList();
    std::cout << "\n[Linked List Module] All nodes deallocated\n";
}

void LinkedListModule::insertAtBeginning() {
    int value;
    std::cout << "Enter value: ";
    std::cin >> value;
    
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
    std::cout << "Inserted at beginning! (Pointer manipulation hidden)\n";
}

void LinkedListModule::insertAtEnd() {
    int value;
    std::cout << "Enter value: ";
    std::cin >> value;
    
    Node* newNode = new Node(value);
    
    if(head == nullptr) {
        head = newNode;
    } else {
        Node* temp = head;
        while(temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    std::cout << "Inserted at end! (Traversal abstracted)\n";
}

void LinkedListModule::deleteNode() {
    if(head == nullptr) {
        std::cout << "List is empty!\n";
        return;
    }
    
    displayList();
    int value;
    std::cout << "Enter value to delete: ";
    std::cin >> value;
    
    if(head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        std::cout << "Deleted! (Memory management handled)\n";
        return;
    }
    
    Node* current = head;
    while(current->next != nullptr && current->next->data != value) {
        current = current->next;
    }
    
    if(current->next != nullptr) {
        Node* temp = current->next;
        current->next = current->next->next;
        delete temp;
        std::cout << "Deleted! (Complex pointer operations abstracted)\n";
    } else {
        std::cout << "Value not found!\n";
    }
}

void LinkedListModule::displayList() {
    if(head == nullptr) {
        std::cout << "List is empty!\n";
        return;
    }
    
    std::cout << "\nLinked List: ";
    Node* temp = head;
    while(temp != nullptr) {
        std::cout << temp->data;
        if(temp->next != nullptr) std::cout << " -> ";
        temp = temp->next;
    }
    std::cout << " -> NULL\n";
}

void LinkedListModule::searchNode() {
    if(head == nullptr) {
        std::cout << "List is empty!\n";
        return;
    }
    
    int value;
    std::cout << "Enter value to search: ";
    std::cin >> value;
    
    Node* temp = head;
    int position = 0;
    while(temp != nullptr) {
        if(temp->data == value) {
            std::cout << "Found at position " << position << "!\n";
            return;
        }
        temp = temp->next;
        position++;
    }
    
    std::cout << "Value not found!\n";
}

void LinkedListModule::reverseList() {
    if(head == nullptr || head->next == nullptr) {
        std::cout << "List has less than 2 elements!\n";
        return;
    }
    
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    
    while(current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    
    head = prev;
    std::cout << "List reversed! (Complex pointer manipulation abstracted)\n";
}

void LinkedListModule::clearList() {
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void LinkedListModule::run() {
    int choice;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║      LINKED LIST MODULE                 ║\n";
    std::cout << "║  (Pointers & Dynamic Data Structures)   ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    
    while(true) {
        std::cout << "\n1. Insert at Beginning\n";
        std::cout << "2. Insert at End\n";
        std::cout << "3. Delete Node\n";
        std::cout << "4. Search Node\n";
        std::cout << "5. Reverse List\n";
        std::cout << "6. Display List\n";
        std::cout << "7. Return to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        
        if(std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        switch(choice) {
            case 1: insertAtBeginning(); break;
            case 2: insertAtEnd(); break;
            case 3: deleteNode(); break;
            case 4: searchNode(); break;
            case 5: reverseList(); displayList(); break;
            case 6: displayList(); break;
            case 7: return;
            default: std::cout << "Invalid choice!\n";
        }
    }
}