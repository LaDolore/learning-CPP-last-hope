#include <iostream>


int main() {
	int a = 1;
	int* p = &a;
	{
		int b = 2;
		p = &b;
	}

	std::cout << p << std::endl;
	std::cout << *p << std::endl;

	int c = 3, d = 4, e = 5, f = 6;

	std::cout << &c << ' ' << &d << ' ' << &e << ' ' << &f << std::endl;

	++*p; //still UB, and it's possible for one of c, d, e, f to be changed
	
	std::cout << c << d << e << f << std::endl; // possibly something different feom 3456
	std::cout << *p << std::endl; // possiblu not 2 already
}
