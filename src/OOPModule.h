#ifndef OOP_MODULE_H
#define OOP_MODULE_H

#include <string>

// Encapsulation demonstration
class BankAccount {
private:
    std::string accountHolder;
    double balance;
    int accountNumber;
    
    // Private method - abstraction
    void logTransaction(const std::string& type, double amount);
    
public:
    BankAccount(const std::string& holder, int accNum, double initialBalance);
    void deposit(double amount);
    void withdraw(double amount);
    void displayBalance() const;
    std::string getAccountHolder() const;
};

// Constructor and Destructor demonstration
class ResourceManager {
private:
    int* resource;
    std::string resourceName;
    
public:
    ResourceManager(const std::string& name);
    ~ResourceManager();
    void useResource();
    void displayInfo() const;
};

class OOPModule {
public:
    void run();
};

#endif

