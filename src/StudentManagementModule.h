#ifndef STUDENT_MANAGEMENT_MODULE_H
#define STUDENT_MANAGEMENT_MODULE_H

#include <string>

// Student class - demonstrates encapsulation
class Student {
private:
    std::string name;
    int rollNumber;
    double* grades;        // Dynamic array for grades
    int numSubjects;
    double gpa;
    
    // Private method - abstraction
    void calculateGPA();
    
public:
    Student(const std::string& n, int roll, int subjects);
    ~Student();
    
    // Getters
    std::string getName() const;
    int getRollNumber() const;
    double getGPA() const;
    int getNumSubjects() const;
    
    // Setters
    void setName(const std::string& n);
    void setGrades(double* gradeArray, int count);
    void addGrade(double grade);
    
    // Display
    void displayInfo() const;
    void displayGrades() const;
};

// Student Management System - demonstrates real-world application
class StudentManagementModule {
private:
    Student** students;     // Array of pointers to Student objects
    int studentCount;
    int capacity;
    
    void resizeStorage();
    void displayAllStudents();
    void searchStudent();
    void calculateClassAverage();
    void findTopStudent();
    void addNewStudent();
    void removeStudent();
    void updateStudentGrades();
    
public:
    StudentManagementModule();
    ~StudentManagementModule();
    void run();
};

#endif

