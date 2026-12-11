#include <iostream>


void f() {

	int* n = new int(4);
	std::cout << n << std::endl;
	f();
}

int main() {
	f();
}
