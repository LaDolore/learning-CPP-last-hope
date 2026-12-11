#include <iostream>

// 3.2. Access modifiers.

class C {
private:
	const int x{5};
public:
	void f(int y) {
		std::cout << x + y << std::endl;
	}
};


int main() {
	C c;
	c.f(5);

	int& a = reinterpret_cast<int&>(c);
	std::cout << a << std::endl;
}
