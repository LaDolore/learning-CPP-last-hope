#include <iostream>

// 3.6. Operators overloading

struct Complex {
    double re = 0.0;
    double im = 0.0;
    
    Complex(double re) : re(re) {}
    Complex(double re, double im) : re(re), im(im) {}

    void print() {
        std::cout << re << std::endl;
        std::cout << im << std::endl;
    }
};

const Complex operator+(const Complex& a, const Complex& b) {
    return Complex(a.re + b.re, a.im + b.im);
}

int main() {
    Complex c1{1, 1};
    Complex c2{2, 2};
    Complex c3 = c1 + c2;
    c1.print();
    c2.print();
    c3.print();
    
    Complex c4 = c1 + 5;
    c4.print();   

    Complex c5 = 7 + c1;
    c5.print();
}
