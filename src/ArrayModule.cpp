#include "ArrayModule.h"
#include <iostream>
#include <algorithm>
#include <limits>

ArrayModule::ArrayModule() : size(0), capacity(5) {
    dynamicArray = new int[capacity];
    std::cout << "\n[Array Module] Dynamic array initialized with capacity " << capacity << "\n";
}

ArrayModule::~ArrayModule() {
    delete[] dynamicArray;
    std::cout << "\n[Array Module] Memory deallocated (abstraction hides this complexity)\n";
}

void ArrayModule::displayArray() {
    std::cout << "\nCurrent Array: [";
    for(int i = 0; i < size; i++) {
        std::cout << dynamicArray[i];
        if(i < size - 1) std::cout << ", ";
    }
    std::cout << "]\nSize: " << size << " / Capacity: " << capacity << "\n";
}

void ArrayModule::insertElement() {
    if(size >= capacity) {
        resizeArray();
    }
    
    int value;
    std::cout << "Enter value to insert: ";
    std::cin >> value;
    dynamicArray[size++] = value;
    std::cout << "Element inserted! (Behind the scenes: memory management handled)\n";
}

void ArrayModule::deleteElement() {
    if(size == 0) {
        std::cout << "Array is empty!\n";
        return;
    }
    
    displayArray();
    int index;
    std::cout << "Enter index to delete (0-" << (size-1) << "): ";
    std::cin >> index;
    
    if(index < 0 || index >= size) {
        std::cout << "Invalid index!\n";
        return;
    }
    
    for(int i = index; i < size - 1; i++) {
        dynamicArray[i] = dynamicArray[i + 1];
    }
    size--;
    std::cout << "Element deleted! (Complex shifting operation abstracted away)\n";
}

void ArrayModule::searchElement() {
    if(size == 0) {
        std::cout << "Array is empty!\n";
        return;
    }
    
    int value;
    std::cout << "Enter value to search: ";
    std::cin >> value;
    
    bool found = false;
    for(int i = 0; i < size; i++) {
        if(dynamicArray[i] == value) {
            std::cout << "Found at index " << i << "!\n";
            found = true;
            break;
        }
    }
    
    if(!found) {
        std::cout << "Value not found!\n";
    }
}

void ArrayModule::sortArray() {
    if(size == 0) {
        std::cout << "Array is empty!\n";
        return;
    }
    
    std::sort(dynamicArray, dynamicArray + size);
    std::cout << "Array sorted! (Complex sorting algorithm abstracted)\n";
}

void ArrayModule::resizeArray() {
    capacity *= 2;
    int* newArray = new int[capacity];
    for(int i = 0; i < size; i++) {
        newArray[i] = dynamicArray[i];
    }
    delete[] dynamicArray;
    dynamicArray = newArray;
    std::cout << "\n[Internal] Array resized to capacity " << capacity << " (hidden from user)\n";
}

void ArrayModule::run() {
    int choice;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║      ARRAY OPERATIONS MODULE           ║\n";
    std::cout << "║  (Dynamic Memory & Array Manipulation) ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    
    while(true) {
        std::cout << "\n1. Insert Element\n";
        std::cout << "2. Delete Element\n";
        std::cout << "3. Search Element\n";
        std::cout << "4. Sort Array\n";
        std::cout << "5. Display Array\n";
        std::cout << "6. Return to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        
        if(std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        switch(choice) {
            case 1: insertElement(); break;
            case 2: deleteElement(); break;
            case 3: searchElement(); break;
            case 4: sortArray(); displayArray(); break;
            case 5: displayArray(); break;
            case 6: return;
            default: std::cout << "Invalid choice!\n";
        }
    }
}