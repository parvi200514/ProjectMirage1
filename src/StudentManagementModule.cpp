#include "StudentManagementModule.h"
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <limits>
#include <cstring>

// Student class implementation
Student::Student(const std::string& n, int roll, int subjects) 
    : name(n), rollNumber(roll), numSubjects(subjects), gpa(0.0) {
    grades = new double[numSubjects];
    for(int i = 0; i < numSubjects; i++) {
        grades[i] = 0.0;
    }
    std::cout << "\n[Student Created] " << name << " (Roll #" << rollNumber << ")\n";
    std::cout << "(Memory allocated for " << numSubjects << " subjects - abstraction)\n";
}

Student::~Student() {
    delete[] grades;
    // Destructor automatically called - memory management abstracted
}

void Student::calculateGPA() {
    double sum = 0.0;
    for(int i = 0; i < numSubjects; i++) {
        sum += grades[i];
    }
    gpa = (numSubjects > 0) ? (sum / numSubjects) / 10.0 : 0.0; // Assuming out of 100, convert to 4.0 scale
    // Complex calculation hidden from user - abstraction
}

std::string Student::getName() const {
    return name;
}

int Student::getRollNumber() const {
    return rollNumber;
}

double Student::getGPA() const {
    return gpa;
}

int Student::getNumSubjects() const {
    return numSubjects;
}

void Student::setName(const std::string& n) {
    name = n;
}

void Student::setGrades(double* gradeArray, int count) {
    if(count <= numSubjects) {
        for(int i = 0; i < count; i++) {
            grades[i] = gradeArray[i];
        }
        calculateGPA();
    }
}

void Student::addGrade(double grade) {
    // For simplicity, we'll update the first available slot
    // In real system, this would be more sophisticated
    if(grade >= 0 && grade <= 100) {
        grades[0] = grade; // Simplified - in real app would track which subject
        calculateGPA();
    }
}

void Student::displayInfo() const {
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║         STUDENT INFORMATION            ║\n";
    std::cout << "╠════════════════════════════════════════╣\n";
    std::cout << "║ Name: " << std::setw(33) << std::left << name << "║\n";
    std::cout << "║ Roll Number: " << std::setw(26) << std::left << rollNumber << "║\n";
    std::cout << "║ GPA: " << std::setw(34) << std::left << std::fixed << std::setprecision(2) << gpa << "║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
}

void Student::displayGrades() const {
    std::cout << "\nGrades for " << name << " (Roll #" << rollNumber << "):\n";
    std::cout << "Subjects: " << numSubjects << "\n";
    for(int i = 0; i < numSubjects; i++) {
        std::cout << "  Subject " << (i+1) << ": " << std::fixed << std::setprecision(2) << grades[i] << "%\n";
    }
    std::cout << "GPA: " << std::fixed << std::setprecision(2) << gpa << "/4.0\n";
}

// StudentManagementModule implementation
StudentManagementModule::StudentManagementModule() : studentCount(0), capacity(10) {
    students = new Student*[capacity];
    for(int i = 0; i < capacity; i++) {
        students[i] = nullptr;
    }
    std::cout << "\n[Student Management System] Initialized\n";
    std::cout << "(Dynamic memory allocated - complexity hidden)\n";
}

StudentManagementModule::~StudentManagementModule() {
    for(int i = 0; i < studentCount; i++) {
        delete students[i];
    }
    delete[] students;
    std::cout << "\n[Student Management System] All data cleared\n";
}

void StudentManagementModule::resizeStorage() {
    capacity *= 2;
    Student** newArray = new Student*[capacity];
    for(int i = 0; i < studentCount; i++) {
        newArray[i] = students[i];
    }
    for(int i = studentCount; i < capacity; i++) {
        newArray[i] = nullptr;
    }
    delete[] students;
    students = newArray;
    std::cout << "[Internal] Storage resized (hidden from user)\n";
}

void StudentManagementModule::addNewStudent() {
    if(studentCount >= capacity) {
        resizeStorage();
    }
    
    std::string name;
    int rollNumber, numSubjects;
    
    std::cout << "\n--- Add New Student ---\n";
    std::cout << "Enter student name: ";
    std::cin.ignore();
    std::getline(std::cin, name);
    
    std::cout << "Enter roll number: ";
    std::cin >> rollNumber;
    
    // Check if roll number already exists
    for(int i = 0; i < studentCount; i++) {
        if(students[i] != nullptr && students[i]->getRollNumber() == rollNumber) {
            std::cout << "Error: Roll number already exists!\n";
            return;
        }
    }
    
    std::cout << "Enter number of subjects: ";
    std::cin >> numSubjects;
    
    if(numSubjects <= 0) {
        std::cout << "Invalid number of subjects!\n";
        return;
    }
    
    students[studentCount] = new Student(name, rollNumber, numSubjects);
    
    // Add grades
    std::cout << "\nEnter grades (out of 100) for each subject:\n";
    double* gradeArray = new double[numSubjects];
    for(int i = 0; i < numSubjects; i++) {
        std::cout << "Subject " << (i+1) << ": ";
        std::cin >> gradeArray[i];
        if(gradeArray[i] < 0 || gradeArray[i] > 100) {
            std::cout << "Invalid grade! Setting to 0.\n";
            gradeArray[i] = 0;
        }
    }
    
    students[studentCount]->setGrades(gradeArray, numSubjects);
    delete[] gradeArray;
    
    studentCount++;
    std::cout << "\nStudent added successfully!\n";
    std::cout << "(Complex data structure operations abstracted)\n";
}

void StudentManagementModule::displayAllStudents() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    std::cout << "\n╔═══════════════════════════════════════════════════════════╗\n";
    std::cout << "║              ALL STUDENTS RECORD                        ║\n";
    std::cout << "╠═══════════════════════════════════════════════════════════╣\n";
    std::cout << "║ " << std::setw(5) << "Roll" << " │ " << std::setw(25) << "Name" 
              << " │ " << std::setw(8) << "GPA" << " ║\n";
    std::cout << "╠═══════════════════════════════════════════════════════════╣\n";
    
    for(int i = 0; i < studentCount; i++) {
        if(students[i] != nullptr) {
            std::cout << "║ " << std::setw(5) << students[i]->getRollNumber() 
                      << " │ " << std::setw(25) << std::left << students[i]->getName() 
                      << " │ " << std::setw(8) << std::fixed << std::setprecision(2) 
                      << std::right << students[i]->getGPA() << " ║\n";
        }
    }
    std::cout << "╚═══════════════════════════════════════════════════════════╝\n";
    std::cout << "Total Students: " << studentCount << "\n";
}

void StudentManagementModule::searchStudent() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    int choice;
    std::cout << "\n--- Search Student ---\n";
    std::cout << "1. Search by Roll Number\n";
    std::cout << "2. Search by Name\n";
    std::cout << "Choice: ";
    std::cin >> choice;
    
    if(choice == 1) {
        int rollNumber;
        std::cout << "Enter roll number: ";
        std::cin >> rollNumber;
        
        bool found = false;
        for(int i = 0; i < studentCount; i++) {
            if(students[i] != nullptr && students[i]->getRollNumber() == rollNumber) {
                students[i]->displayInfo();
                students[i]->displayGrades();
                found = true;
                break;
            }
        }
        if(!found) {
            std::cout << "Student not found!\n";
        }
    } else if(choice == 2) {
        std::string name;
        std::cout << "Enter name (partial match): ";
        std::cin.ignore();
        std::getline(std::cin, name);
        
        bool found = false;
        for(int i = 0; i < studentCount; i++) {
            if(students[i] != nullptr && 
               students[i]->getName().find(name) != std::string::npos) {
                students[i]->displayInfo();
                students[i]->displayGrades();
                found = true;
            }
        }
        if(!found) {
            std::cout << "No matching students found!\n";
        }
    } else {
        std::cout << "Invalid choice!\n";
    }
}

void StudentManagementModule::calculateClassAverage() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    double totalGPA = 0.0;
    for(int i = 0; i < studentCount; i++) {
        if(students[i] != nullptr) {
            totalGPA += students[i]->getGPA();
        }
    }
    
    double classAverage = totalGPA / studentCount;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║        CLASS STATISTICS               ║\n";
    std::cout << "╠════════════════════════════════════════╣\n";
    std::cout << "║ Total Students: " << std::setw(23) << std::left << studentCount << "║\n";
    std::cout << "║ Class Average GPA: " << std::setw(19) << std::left 
              << std::fixed << std::setprecision(2) << classAverage << "║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    std::cout << "(Complex calculation abstracted)\n";
}

void StudentManagementModule::findTopStudent() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    Student* topStudent = students[0];
    for(int i = 1; i < studentCount; i++) {
        if(students[i] != nullptr && students[i]->getGPA() > topStudent->getGPA()) {
            topStudent = students[i];
        }
    }
    
    std::cout << "\n--- Top Student ---\n";
    topStudent->displayInfo();
    topStudent->displayGrades();
    std::cout << "(Search algorithm hidden - abstraction)\n";
}

void StudentManagementModule::removeStudent() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    displayAllStudents();
    int rollNumber;
    std::cout << "\nEnter roll number to remove: ";
    std::cin >> rollNumber;
    
    int index = -1;
    for(int i = 0; i < studentCount; i++) {
        if(students[i] != nullptr && students[i]->getRollNumber() == rollNumber) {
            index = i;
            break;
        }
    }
    
    if(index == -1) {
        std::cout << "Student not found!\n";
        return;
    }
    
    delete students[index];
    
    // Shift remaining students
    for(int i = index; i < studentCount - 1; i++) {
        students[i] = students[i + 1];
    }
    students[studentCount - 1] = nullptr;
    studentCount--;
    
    std::cout << "Student removed successfully!\n";
    std::cout << "(Memory management and array shifting abstracted)\n";
}

void StudentManagementModule::updateStudentGrades() {
    if(studentCount == 0) {
        std::cout << "\nNo students in the system!\n";
        return;
    }
    
    displayAllStudents();
    int rollNumber;
    std::cout << "\nEnter roll number to update: ";
    std::cin >> rollNumber;
    
    Student* student = nullptr;
    for(int i = 0; i < studentCount; i++) {
        if(students[i] != nullptr && students[i]->getRollNumber() == rollNumber) {
            student = students[i];
            break;
        }
    }
    
    if(student == nullptr) {
        std::cout << "Student not found!\n";
        return;
    }
    
    std::cout << "\nCurrent grades:\n";
    student->displayGrades();
    
    int numSubjects = student->getNumSubjects();
    double* gradeArray = new double[numSubjects];
    std::cout << "\nEnter new grades (out of 100) for each subject:\n";
    for(int i = 0; i < numSubjects; i++) {
        std::cout << "Subject " << (i+1) << ": ";
        std::cin >> gradeArray[i];
        if(gradeArray[i] < 0 || gradeArray[i] > 100) {
            std::cout << "Invalid grade! Setting to 0.\n";
            gradeArray[i] = 0;
        }
    }
    
    student->setGrades(gradeArray, numSubjects);
    delete[] gradeArray;
    
    std::cout << "\nGrades updated! New GPA calculated automatically.\n";
    std::cout << "(GPA recalculation hidden - abstraction)\n";
}

void StudentManagementModule::run() {
    int choice;
    
    std::cout << "\n╔════════════════════════════════════════╗\n";
    std::cout << "║   STUDENT MANAGEMENT SYSTEM            ║\n";
    std::cout << "║   (Real-World Practical Application)   ║\n";
    std::cout << "╚════════════════════════════════════════╝\n";
    
    std::cout << "\nThis is a practical system used in real colleges!\n";
    std::cout << "Features:\n";
    std::cout << "- Add/Remove students\n";
    std::cout << "- Manage grades and calculate GPA\n";
    std::cout << "- Search and view student records\n";
    std::cout << "- Class statistics and top student\n";
    std::cout << "\n(Complex data structures and algorithms hidden behind simple interface)\n";
    
    while(true) {
        std::cout << "\n╔════════════════════════════════════════╗\n";
        std::cout << "║         STUDENT MANAGEMENT MENU       ║\n";
        std::cout << "╠════════════════════════════════════════╣\n";
        std::cout << "║  1. Add New Student                   ║\n";
        std::cout << "║  2. View All Students                 ║\n";
        std::cout << "║  3. Search Student                    ║\n";
        std::cout << "║  4. Update Student Grades             ║\n";
        std::cout << "║  5. Remove Student                    ║\n";
        std::cout << "║  6. Class Statistics                  ║\n";
        std::cout << "║  7. Find Top Student                  ║\n";
        std::cout << "║  8. Return to Main Menu               ║\n";
        std::cout << "╚════════════════════════════════════════╝\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        
        if(std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input! Please enter a number.\n";
            continue;
        }
        
        switch(choice) {
            case 1: addNewStudent(); break;
            case 2: displayAllStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudentGrades(); break;
            case 5: removeStudent(); break;
            case 6: calculateClassAverage(); break;
            case 7: findTopStudent(); break;
            case 8: return;
            default: std::cout << "Invalid choice!\n";
        }
    }
}

