#include <iostream>
#include <cstdint>
struct S {
    int a;
    double b;
    int c;
};

int main() {
    std::cout << sizeof(S);
}
