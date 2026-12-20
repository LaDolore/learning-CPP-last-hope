#include <iostream>

// IV Inheritance.

// 4.2. Visability and accessibility of fields and methods

struct Base {
    int x;
    void f(int) {
        std::cout << 1 << std::endl;
    }
};

struct Derived: Base {
    int y;
    void f(double) {
        std::cout << 2 << std::endl;
    }
};

int main() {
    Derived d; 
    d.f(0);
} 
