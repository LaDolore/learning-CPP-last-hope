#include <iostream>

struct Mom {
    void f(int) {
        std::cout << 1 << std::endl;
    }
};

struct Dad {
    void f(int) {
        std::cout << 2 << std::endl;
    }
};

struct Son: public Dad, public Mom {
//    void f(int) {
//        std::cout << 3 << std::endl;
//    }
};

int main() {
    Son s;
    s.Dad::f(3);
}
