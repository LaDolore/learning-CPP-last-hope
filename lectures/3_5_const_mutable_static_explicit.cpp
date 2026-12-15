#include <iostream>

int x = 2;

struct S {
	int& r = ::x;
	int& f(int y) const {
		r = y;
		return r;
	}

};


int main() {
	const S s;
	std::cout << s.f(8) << std::endl;
}
