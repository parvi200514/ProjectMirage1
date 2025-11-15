#ifndef LINKED_LIST_MODULE_H
#define LINKED_LIST_MODULE_H

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedListModule {
private:
    Node* head;
    
    void insertAtBeginning();
    void insertAtEnd();
    void deleteNode();
    void displayList();
    void searchNode();
    void reverseList();
    void clearList();
    
public:
    LinkedListModule();
    ~LinkedListModule();
    void run();
};

#endif

