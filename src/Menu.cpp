#include "Menu.h"
#include "ArrayModule.h"
#include "LinkedListModule.h"
#include "InheritanceModule.h"
#include "OOPModule.h"
#include "StudentManagementModule.h"
#include <iostream>
#include <limits>

void Menu::displayMenu() {
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║          PROJECT MIRAGE MENU          ║\n";
    std::cout << "╠════════════════════════════════════════╣\n";
    std::cout << "║  1. Array Operations Module           ║\n";
    std::cout << "║  2. Linked List Module                 ║\n";
    std::cout << "║  3. Inheritance Demonstration         ║\n";
    std::cout << "║  4. OOP Concepts Module                ║\n";
    std::cout << "║  5. Student Management System          ║\n";
    std::cout << "║  6. Exit                               ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    std::cout << "Enter your choice: ";
}

void Menu::handleChoice(int choice) {
    switch(choice) {
        case 1: {
            ArrayModule arrModule;
            arrModule.run();
            break;
        }
        case 2: {
            LinkedListModule llModule;
            llModule.run();
            break;
        }
        case 3: {
            InheritanceModule inhModule;
            inhModule.run();
            break;
        }
        case 4: {
            OOPModule oopModule;
            oopModule.run();
            break;
        }
        case 5: {
            StudentManagementModule studentModule;
            studentModule.run();
            break;
        }
        case 6:
            std::cout << "\nThank you for using Project Mirage!\n";
            std::cout << "Remember: Behind every simple interface lies complex abstraction.\n";
            break;
        default:
            std::cout << "\nInvalid choice! Please try again.\n";
    }
}

void Menu::run() {
    int choice;
    
    while(true) {
        displayMenu();
        std::cin >> choice;
        
        if(std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nInvalid input! Please enter a number.\n";
            continue;
        }
        
        if(choice == 6) {
            handleChoice(choice);
            break;
        }
        
        handleChoice(choice);
    }
}