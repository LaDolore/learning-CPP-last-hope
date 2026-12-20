#include <iostream>

// 3.8. Enums and enums classes.

enum E  : int8_t {
    WHITE = 4,
    GREY = 5,
    BLACK  
};

int main() {
    E e = BLACK;
    std::cout << e << std::endl;
    std::cout << sizeof(e) << std::endl;
}
