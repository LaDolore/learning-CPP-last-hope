#include <iostream>

// 4.4. Casts in case of inheritance

struct Base {
	int x = 1;
};

struct Derived: Base {
	int y = 2;
};

// Slicing
void f(Base& b) {
	std::cout << b.x << std::endl; 
}

int main() {
	Derived d;
	f(d);
}
