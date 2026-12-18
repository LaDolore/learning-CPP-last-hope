#include <iostream>
#include <algorithm>

bool cmp(int x, int y) {
    return x > y;
}

int main() {

    int a[5] = {5, 3, 8, 2, 9};
    
    std::sort(a, a + 5, &cmp);
    
    for (int i = 0; i < 5; ++i) {
        std::cout << a[i] << std::endl;
    }
}
