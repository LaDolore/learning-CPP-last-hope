#include <iostream>

// 3.7 Pointers to members.

struct S {
    int x;
    double y;

    void f(int y) {
        std::cout << y << std::endl;
    }

};

int main() {
    
    int S::* p = &S::x;

    S s{1, 3.14};
    std::cout << s.*p << std::endl;

    S* ps = &s;
    std::cout << ps->*p << std::endl;
    
    void (S::* fp)(int) = &S::f;
    (s.*fp)(3);
    (ps->*fp)(3);
}
