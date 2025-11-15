#include "InheritanceModule.h"
#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>

// Shape base class implementation
Shape::Shape(const std::string& n) : name(n), area(0.0) {}

Shape::~Shape() {}

void Shape::display() const {
    std::cout << "Shape: " << name << ", Area: " << std::fixed << std::setprecision(2) << area << std::endl;
}

double Shape::getArea() const {
    return area;
}

// Circle implementation
Circle::Circle(double r) : Shape("Circle"), radius(r) {
    calculateArea();
}

void Circle::calculateArea() {
    area = M_PI * radius * radius;
}

void Circle::display() const {
    std::cout << "\n[Circle] Radius: " << radius << ", Area: " << std::fixed << std::setprecision(2) << area << std::endl;
}

// Rectangle implementation
Rectangle::Rectangle(double l, double w) : Shape("Rectangle"), length(l), width(w) {
    calculateArea();
}

void Rectangle::calculateArea() {
    area = length * width;
}

void Rectangle::display() const {
    std::cout << "\n[Rectangle] Length: " << length << ", Width: " << width 
              << ", Area: " << std::fixed << std::setprecision(2) << area << std::endl;
}

// InheritanceModule implementation
void InheritanceModule::run() {
    int choice;
    double value1, value2;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║    INHERITANCE DEMONSTRATION          ║\n";
    std::cout << "║  (Polymorphism & Virtual Functions)   ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    
    std::cout << "\nThis module demonstrates:\n";
    std::cout << "- Inheritance (Circle & Rectangle inherit from Shape)\n";
    std::cout << "- Polymorphism (virtual functions)\n";
    std::cout << "- Abstraction (pure virtual function in base class)\n";
    
    while(true) {
        std::cout << "\n1. Create Circle\n";
        std::cout << "2. Create Rectangle\n";
        std::cout << "3. Demonstrate Polymorphism\n";
        std::cout << "4. Return to Main Menu\n";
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
                std::cout << "Enter radius: ";
                std::cin >> value1;
                if(std::cin.fail()) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input!\n";
                    break;
                }
                Circle circle(value1);
                circle.display();
                std::cout << "(Abstraction: calculateArea() called automatically)\n";
                break;
            }
            case 2: {
                std::cout << "Enter length: ";
                std::cin >> value1;
                std::cout << "Enter width: ";
                std::cin >> value2;
                if(std::cin.fail()) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input!\n";
                    break;
                }
                Rectangle rect(value1, value2);
                rect.display();
                std::cout << "(Abstraction: calculateArea() called automatically)\n";
                break;
            }
            case 3: {
                std::cout << "\n--- Polymorphism Demonstration ---\n";
                std::cout << "Creating shapes using base class pointers:\n\n";
                
                Shape* shapes[2];
                shapes[0] = new Circle(5.0);
                shapes[1] = new Rectangle(4.0, 6.0);
                
                std::cout << "Calling display() through base class pointers:\n";
                for(int i = 0; i < 2; i++) {
                    shapes[i]->display(); // Polymorphism: calls derived class version
                }
                
                std::cout << "\n(Complexity: Virtual function dispatch hidden from user)\n";
                
                // Cleanup
                delete shapes[0];
                delete shapes[1];
                break;
            }
            case 4:
                return;
            default:
                std::cout << "Invalid choice!\n";
        }
    }
}

