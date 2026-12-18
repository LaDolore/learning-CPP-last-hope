#include <iostream>

struct Complex {
	double re = 0.0;
	double im = 0.0;
	
	Complex() = default;
	Complex(double re) : re(re) {}
	Complex(double re, double im) : re(re), im(im) {}

	void print() const; 

	// Three-way comparison (since C++20)
	//std::weak_ordering operator<=>(const Complex& other) const = default;
	bool operator==(const Complex& other) const = default;
	std::weak_ordering operator<=>(const char* other) const = {
        return std::weak_ordering::equivalent;
    }

	Complex& operator+=(const Complex& other) {
		re += other.re;
		im += other.im;
		return *this;
	}
};

Complex operator+(const Complex& a, const Complex& b) {
	Complex result = a;
	result += b;
	return result;
}
	
void Complex::print() const {
	std::cout << im << std::endl;
	std::cout << re << std::endl;
}

std::ostream& operator<<(std::ostream& out, const Complex& c) {
	out << "re = " << c.re << std::endl;
	out << "im = " << c.im << std::endl;
	return out;
}

std::istream& operator>>(std::istream& in, Complex& c) {
	double re = 0.0;
	double im = 0.0;

	if (in >> re >> im) {
		c.re = re;
		c.im = im;
	}

	return in;

}

bool operator<(const Complex& a, const Complex& b) {
	return a.re < b.re || a.re == b.re && a.im < b.im;
}

bool operator>(const Complex& a, const Complex& b) {
	return b < a;
}

bool operator <=(const Complex& a, const Complex& b) {
	return !(b > a);
}

bool operator >=(const Complex& a, const Complex& b) {
	return !(b < a);
}

bool operator ==(const Complex& a, const Complex& b) {
	return !(a < b) && !(a > b);
}


struct UserId {
    int value = 0;

    UserId& operator++() {
        ++value;
        return *this;
    }
    UserId operator++(int) {
        UserId copy = *this;
        ++value;
        return copy;
    }    
};

struct Greater {
    bool operator()(int x, int y) const {
        return x > y;
    }
};

int main() {
	const Complex a{1, 1};

	Complex b{2, 2};
	a.print();
	b.print();

	Complex c = a + b;
	c.print();

	(a + b = c).print();

//	std::cout << c << a;

	Complex d;
	std::cin >> d;
	std::cout << d;

}
