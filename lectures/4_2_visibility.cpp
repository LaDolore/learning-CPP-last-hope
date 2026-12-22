#include <iostream>

// IV Inheritance.

// 4.2. Visability and accessibility of fields and methods

struct Granny {
    int x = 3;
};

struct Mom: private Granny{
	int x = 2;
};

struct Son: Mom {
	int x = 1;
	void f(::Granny& g) {
		std::cout << g.x << std::endl;
	}	
};

int main() {
//	Son s;
//	std::cout << s.x;
//	std::cout << s.Mom::x;
//	std::cout << s.Mom::Granny::x;
} 
