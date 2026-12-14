#include <iostream>


class Complex {
public:
	double re = 3;
	double im = 3;
public:
	Complex(double real) {
		std::cout << re << std::endl;
		std::cout << im << std::endl;
	}
	 
};


int main() {
	Complex c1(5.0);
	Complex c2 = 6.0;
	Complex c3{7.0};

//	std::cout << c1.re << std::endl;
//	std::cout << c2.re << std::endl;
//	std::cout << c3.re << std::endl;

//	std::cout << c1.im << std::endl;
//	std::cout << c2.im << std::endl;
//	std::cout << c3.im << std::endl;
}
