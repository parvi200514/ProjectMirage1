# Project Mirage

![C++](https://img.shields.io/badge/C++-11-blue)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20Windows-lightgrey)
![License](https://img.shields.io/badge/License-MIT-green)

## Overview

Project Mirage is a sophisticated C++ system designed to unify and demonstrate a wide range of programming and data structure concepts, mirroring the theme of betrayal through the concept of illusion and abstraction. In Object-Oriented Programming (OOP), abstraction hides the complex internal workings, presenting only essential information—much like an illusion conceals its trickery.

The system is structured as a collection of modules, where each module corresponds to a specific programming concept or a self-learning practice question provided in the course material (e.g., Array Operations, Linked Lists, Inheritance). The user interacts with a simple menu, but beneath this facade, complex C++ logic, dynamic memory allocation, and advanced data structure manipulations are constantly running, creating the "mirage" of simplicity.

## Features

This project serves as a practical, comprehensive application that integrates all core syllabus elements:

- **C++ Basics**: Dynamic memory allocation, pointers, arrays
- **Data Structures**: Dynamic arrays, linked lists
- **OOP Principles**: 
  - Encapsulation
  - Inheritance
  - Polymorphism
  - Abstraction
  - Constructors and Destructors

## Modules

1. **Array Operations Module**: Demonstrates dynamic array manipulation with insertion, deletion, search, and sorting operations. Shows dynamic memory allocation and resizing.

2. **Linked List Module**: Implements a singly linked list with operations like insertion at beginning/end, deletion, search, and reversal. Demonstrates pointer manipulation and dynamic memory management.

3. **Inheritance Demonstration**: Shows inheritance hierarchy with Shape base class and Circle/Rectangle derived classes. Demonstrates polymorphism through virtual functions and pure virtual functions (abstraction).

4. **OOP Concepts Module**: Comprehensive demonstration of:
   - Encapsulation (BankAccount class with private members)
   - Constructors and Destructors (ResourceManager with RAII)
   - Abstraction (hidden implementation details)

5. **Student Management System** ⭐ **PRACTICAL APPLICATION**: A real-world system that can be used in colleges:
   - Add/Remove student records
   - Manage grades and automatically calculate GPA
   - Search students by name or roll number
   - View class statistics and find top performers
   - Demonstrates practical use of OOP, dynamic memory, and data structures

## Building the Project

### Prerequisites
- C++ compiler with C++11 support (g++ recommended)
- Make utility

### Compilation

```bash
cd /home/paras.goel/Documents/ProjectMirage
make
```

This will create an executable named `project_mirage`.

### Running

```bash
./project_mirage
```

Or use:

```bash
make run
```

### Cleaning

To remove compiled files:

```bash
make clean
```

### Creating Executable for Distribution

The executable `project_mirage` is created in the project root after compilation. For Linux:
```bash
make
# Executable: ./project_mirage
```

For Windows users, see [GITHUB_SETUP.md](GITHUB_SETUP.md) for instructions on creating `.exe` files.

## Project Structure

```
ProjectMirage/
├── src/
│   ├── Main.cpp              # Entry point
│   ├── Menu.h                # Menu class header
│   ├── Menu.cpp              # Menu implementation
│   ├── ArrayModule.h         # Array operations header
│   ├── ArrayModule.cpp       # Array operations implementation
│   ├── LinkedListModule.h    # Linked list header
│   ├── LinkedListModule.cpp  # Linked list implementation
│   ├── InheritanceModule.h   # Inheritance demo header
│   ├── InheritanceModule.cpp # Inheritance demo implementation
│   ├── OOPModule.h           # OOP concepts header
│   ├── OOPModule.cpp         # OOP concepts implementation
│   ├── StudentManagementModule.h    # Student management header
│   └── StudentManagementModule.cpp  # Student management implementation
├── Makefile                  # Build configuration
└── README.md                 # This file
```

## Usage

1. Run the program using `./project_mirage` or `make run`
2. Select a module from the main menu
3. Follow the prompts to interact with each module
4. Each module demonstrates different C++ concepts while hiding complexity through abstraction

### Practical Use Case
The **Student Management System** (Option 5) is a fully functional application that can be used in real college scenarios:
- Manage student records and grades
- Calculate GPA automatically
- Generate class statistics
- Search and manage student data

This demonstrates that the project goes beyond educational examples - it's a practical, usable system!

## Educational Value

This project demonstrates:

- **Abstraction**: Complex operations are hidden behind simple interfaces
- **Memory Management**: Proper use of `new`/`delete` and RAII principles
- **Data Structures**: Practical implementation of arrays and linked lists
- **OOP Design**: Real-world application of OOP principles
- **Code Organization**: Modular design with separate header and implementation files

## Notes

- All modules include comments explaining the abstraction and complexity hidden from the user
- The project follows C++11 standards
- Memory is properly managed with destructors and cleanup functions
- Input validation is included to prevent crashes from invalid input

## Contributing

Contributions are welcome! Please feel free to submit a Pull Request.

## License

This project is open source and available under the MIT License.

## Author

Created as a college project demonstrating C++ programming concepts.

---

**Remember**: Behind every simple interface lies complex abstraction. This is the essence of Project Mirage.

## GitHub Repository

📦 **Clone this repository:**
```bash
git clone https://github.com/YOUR_USERNAME/ProjectMirage.git
cd ProjectMirage
make
./project_mirage
```

*(Replace YOUR_USERNAME with your actual GitHub username after creating the repository)*

