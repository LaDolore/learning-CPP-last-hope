#include <iostream>

class Singleton {

	Singleton() {}
	static Singleton* ptr;
	Singleton(const Singleton&) = delete;
	Singleton& operator=(const Singleton&) = delete;

public: 
	static int a;
	static Singleton& getObject() {
		if (!ptr) {
			ptr = new Singleton();
		}
		return *ptr;
	}
};

	int Singleton::a = 4;
	Singleton* Singleton::ptr = nullptr;

int main() {

	Singleton& s = Singleton::getObject();

	std::cout << s.a;
}
