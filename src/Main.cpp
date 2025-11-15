#include <iostream>
#include "Menu.h"

int main() {
    std::cout << "╔════════════════════════════════════════╗\n";
    std::cout << "║     PROJECT MIRAGE - Welcome          ║\n";
    std::cout << "║  Where Illusion Meets Abstraction      ║\n";
    std::cout << "╚════════════════════════════════════════╝\n\n";
    
    Menu menu;
    menu.run();
    
    return 0;
}