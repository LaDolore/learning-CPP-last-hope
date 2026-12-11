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
	
	// Inner class
	struct SS {
		char c;
		void f() {
			std::cout << "SS called! " << std::endl; 
		}
	};
};


void S::f(int y) {
//	std::cout << y + 5;
	ff(y);
}


int main() {

	S s{4, 4.44}; // Aggregate initialization
	
	std::cout << s.x << std::endl;
	// Local class
	struct C {
		int a;
		int b;
		int c;
	};
	int& ir = reinterpret_cast<int&>(s);
	double& dr = reinterpret_cast<double&>(*(&ir + 2));
	std::cout << ir << std::endl;
	std::cout << dr << std::endl;
	s.f(4);
	std::cout << sizeof(S);
	S::SS ss;
	ss.f();
}
