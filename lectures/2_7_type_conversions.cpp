#include <iostream>

// 2.7. Type conversions

void f(const int& a) {
	int& b = const_cast<int&>(a);
	++b;
}

int main() {

	// static_cast
	int x = 0;
	static_cast<double>(x);

	// reinterpret_cast 
//	long long y = 1729;
//	double& d = reinterpret_cast<double&>(y); // UB, так как представляем long long как double (разная кодировка)
//	d = 3.14;
//	std::cout << y << std::endl;

//	int* p = &x;
//	std::string* str = reinterpret_cast<std::string*>(p);
//	std::cout << *str << std::endl;

	// const_cast
	const int c = 5;
	f(c);
	std::cout << c << std::endl;

}
