#include <iostream>

int main() {
	int a = 0;
	int* p = &a;
	std::cout << p << std::endl; // некоторое 16-ричное число
	int** pp = &p; // &: int* -> int**
	std::cout << pp << std::endl; // другое 16-ричное число
	std::cout << &pp << std::endl; // другое 16-ричное число
	
	std::cout << *pp << std::endl; // то же самое, что и std::cout << p; 
	std::cout << *p << ' ' << **pp << std::endl; // то же самое, что и std::cout << a << ' ' << a;

	*p = 1; // Можно, *(звёздочка) возвращает l-value
//	&a = 3  // Так нельзя, & возвращает r-value (ну и это бессмысленно, что-то присвоить адресу)
}
