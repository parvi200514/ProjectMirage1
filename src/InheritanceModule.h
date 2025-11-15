#ifndef INHERITANCE_MODULE_H
#define INHERITANCE_MODULE_H

#include <string>

// Base class demonstrating abstraction
class Shape {
protected:
    std::string name;
    double area;
    
public:
    Shape(const std::string& n);
    virtual ~Shape();
    virtual void calculateArea() = 0; // Pure virtual function
    virtual void display() const;
    double getArea() const;
};

// Derived classes
class Circle : public Shape {
private:
    double radius;
    
public:
    Circle(double r);
    void calculateArea() override;
    void display() const override;
};

class Rectangle : public Shape {
private:
    double length, width;
    
public:
    Rectangle(double l, double w);
    void calculateArea() override;
    void display() const override;
};

class InheritanceModule {
public:
    void run();
};

#endif

