#include <iostream>
#include <cstdint>
struct S {
	int a = 3;
	inline static int b = 4;
	int c = 5;
};

void increment(long long& x) {
    ++x;
}

int main() {
	int8_t a = 128;
	std::cout << "a = " << a * 2 << std::endl;
	S s1;
	std::cout << "s1.a address = " << &s1.a << std::endl;
	std::cout << "s1.b address = " << &s1.b << std::endl;
	std::cout << "s1.c address = " << &s1.c << std::endl;

	S s2;
	std::cout << "s2.a address = " << &s2.a << std::endl;
	std::cout << "s2.b address = " << &s2.b << std::endl;
    std::cout << "s2.c address = " << &s2.c << std::endl;
    
    int x = 5;
    increment(x);
}
