#include <iostream>
int main() {


	const int* p = new const int[10]{};

	std::cout << typeid(p);

}
