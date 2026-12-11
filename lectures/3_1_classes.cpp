#include <iostream>

// III. Basics of OOP

// 3.1. Classes and structures, encapsulation.

struct S {
	int x = 1;
	double d = 3.14;

	void f(int y); 
	void ff(int x) {
		this->x = 3;
	}
};


void S::f(int y) {
	std::cout << y + 5;
	ff(y);
}


int main() {

	S s{4, 4.44}; // Aggregate initialization
	
	std::cout << s.x << std::endl;

	int& ir = reinterpret_cast<int&>(s);
	double& dr = reinterpret_cast<double&>(*(&ir + 2));
	std::cout << ir << std::endl;
	std::cout << dr << std::endl;
	s.f(4);
}
