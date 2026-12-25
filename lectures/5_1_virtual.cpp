#include <iostream>

// V. Polymorphism and virtual functions.

// 5.1. Idea of virtual function.

struct Base{
    virtual void f() { 
        std::cout << 1 << std::endl;
    }
};

struct Derived: Base{
    void f() {
        std::cout << 2 << std::endl;
    }
};

int main() {
    Derived d;
    Base& b = d;
    b.f();


}
