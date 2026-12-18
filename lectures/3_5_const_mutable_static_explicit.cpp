#include <iostream>

int x = 2;

struct S {
	int& r = ::x;
	int& f(int y) const {
		r = y;
		return r;
	}

};

struct Latitude {
    double value;
    explicit Latitude(double value) : value(value) {} 
};

struct Longitude {
    double value;
    explicit Longitude(double value) : value(value) {}

}

int main() {
	const S s;
	std::cout << s.f(8) << std::endl;
}
