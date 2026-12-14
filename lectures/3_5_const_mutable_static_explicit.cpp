#include <iostream>

struct S {
	void f() const {
		std::cout << "Hello world!" << std::endl;
	}

};


int main() {

	const S s;
	s.f();
}
