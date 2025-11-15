#include "OOPModule.h"
#include <iostream>
#include <iomanip>
#include <limits>

// BankAccount implementation - Encapsulation
BankAccount::BankAccount(const std::string& holder, int accNum, double initialBalance)
    : accountHolder(holder), balance(initialBalance), accountNumber(accNum) {
    std::cout << "\n[Bank Account Created] Account #" << accountNumber 
              << " for " << accountHolder << " with balance: $" 
              << std::fixed << std::setprecision(2) << balance << std::endl;
}

void BankAccount::logTransaction(const std::string& type, double amount) {
    // This is hidden from user - abstraction in action
    std::cout << "[Internal Log] " << type << " of $" << std::fixed 
              << std::setprecision(2) << amount << " processed\n";
}

void BankAccount::deposit(double amount) {
    if(amount > 0) {
        balance += amount;
        logTransaction("Deposit", amount);
        std::cout << "Deposit successful! (Balance update hidden)\n";
    } else {
        std::cout << "Invalid deposit amount!\n";
    }
}

void BankAccount::withdraw(double amount) {
    if(amount > 0 && amount <= balance) {
        balance -= amount;
        logTransaction("Withdrawal", amount);
        std::cout << "Withdrawal successful! (Balance validation abstracted)\n";
    } else {
        std::cout << "Invalid withdrawal amount or insufficient funds!\n";
    }
}

void BankAccount::displayBalance() const {
    std::cout << "\nAccount Holder: " << accountHolder << std::endl;
    std::cout << "Account Number: " << accountNumber << std::endl;
    std::cout << "Current Balance: $" << std::fixed << std::setprecision(2) << balance << std::endl;
}

std::string BankAccount::getAccountHolder() const {
    return accountHolder;
}

// ResourceManager implementation - Constructor/Destructor
ResourceManager::ResourceManager(const std::string& name) : resourceName(name) {
    resource = new int(100); // Simulated resource allocation
    std::cout << "\n[Resource Manager] Resource '" << resourceName 
              << "' allocated (Constructor called)\n";
}

ResourceManager::~ResourceManager() {
    delete resource;
    std::cout << "[Resource Manager] Resource '" << resourceName 
              << "' deallocated (Destructor called automatically)\n";
}

void ResourceManager::useResource() {
    if(resource != nullptr) {
        (*resource)--;
        std::cout << "Resource used. Remaining: " << *resource 
                  << " (Memory management abstracted)\n";
    }
}

void ResourceManager::displayInfo() const {
    std::cout << "Resource: " << resourceName << ", Value: " 
              << (resource != nullptr ? *resource : 0) << std::endl;
}

// OOPModule implementation
void OOPModule::run() {
    int choice;
    double amount;
    std::string name;
    int accNum;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║      OOP CONCEPTS MODULE               ║\n";
    std::cout << "║  (Encapsulation, Constructors, etc.)   ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    
    std::cout << "\nThis module demonstrates:\n";
    std::cout << "- Encapsulation (private members, public interface)\n";
    std::cout << "- Constructors & Destructors (RAII)\n";
    std::cout << "- Abstraction (hidden implementation details)\n";
    
    BankAccount* account = nullptr;
    ResourceManager* resource = nullptr;
    
    while(true) {
        std::cout << "\n1. Create Bank Account (Encapsulation)\n";
        std::cout << "2. Deposit Money\n";
        std::cout << "3. Withdraw Money\n";
        std::cout << "4. Display Account Info\n";
        std::cout << "5. Create Resource Manager (Constructor/Destructor)\n";
        std::cout << "6. Use Resource\n";
        std::cout << "7. Return to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        
        if(std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input! Please enter a number.\n";
            continue;
        }
        
        switch(choice) {
            case 1: {
                if(account != nullptr) {
                    delete account;
                }
                std::cout << "Enter account holder name: ";
                std::cin.ignore();
                std::getline(std::cin, name);
                std::cout << "Enter account number: ";
                std::cin >> accNum;
                std::cout << "Enter initial balance: $";
                std::cin >> amount;
                account = new BankAccount(name, accNum, amount);
                std::cout << "(Encapsulation: Private members protected from direct access)\n";
                break;
            }
            case 2: {
                if(account == nullptr) {
                    std::cout << "Please create an account first!\n";
                    break;
                }
                std::cout << "Enter deposit amount: $";
                std::cin >> amount;
                account->deposit(amount);
                break;
            }
            case 3: {
                if(account == nullptr) {
                    std::cout << "Please create an account first!\n";
                    break;
                }
                std::cout << "Enter withdrawal amount: $";
                std::cin >> amount;
                account->withdraw(amount);
                break;
            }
            case 4: {
                if(account == nullptr) {
                    std::cout << "Please create an account first!\n";
                    break;
                }
                account->displayBalance();
                break;
            }
            case 5: {
                if(resource != nullptr) {
                    delete resource;
                }
                std::cout << "Enter resource name: ";
                std::cin.ignore();
                std::getline(std::cin, name);
                resource = new ResourceManager(name);
                std::cout << "(Constructor automatically called - abstraction)\n";
                break;
            }
            case 6: {
                if(resource == nullptr) {
                    std::cout << "Please create a resource first!\n";
                    break;
                }
                resource->useResource();
                resource->displayInfo();
                break;
            }
            case 7: {
                if(account != nullptr) {
                    delete account;
                    account = nullptr;
                }
                if(resource != nullptr) {
                    delete resource;
                    resource = nullptr;
                }
                return;
            }
            default:
                std::cout << "Invalid choice!\n";
        }
    }
}

