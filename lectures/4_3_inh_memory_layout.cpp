#include <iostream>

// 4.3. Memory layout, constructors and destructors in case of inheritance;

struct A {
	A(int x) { std::cout << "A " << x << std::endl; } 
};

struct Base {
	A x;
	Base(int x): x(x) { std::cout << "Base " << std::endl; }
};

struct Derived: Base {
	using Base::Base;
};

int main() {
	Derived d = 1;
}

// A 0
// Base 
// A 1
// Derived 


// ~Derived
// ~A 0
// ~Base
// ~A 0
