#include <iostream>
#include <vector>

// II. Compound types.
//
// 2.1. Pointers.

// & - Унарный амперсант, возвращает адрес ячейки памяти где хранится переменная
// * - Унарная звёздочка, возвращает значение лежащие под указателем
int main() {

	int x = 0, y = 0;
 	std::cout << &x << std::endl; // &: T -> T*       - Address (взятие адреса)

	int* p = &x; // int* - тип переменной (указатель на переменную типа int). p - Pointer

	std::cout << *p << std::endl; // *: T* -> T       - Dereference (разыменование)
	
	std::cout << p << std::endl;
	p = p + 1; // +: (T*, int) -> T* // алгебра указателей, при прибавлении '1', адрес сместится на 4 байта так как указатель имеет тип int
	std::cout << p << std::endl;

	std::vector<int> v = {1, 2, 3, 4, 5};

	int step = 0;

	std::cin >> step;

	int* vp = &v[0];
	std::cout << *(vp + step) << std::endl;

	int z = 0;
	int c = 1;
	int* p_1 = &z;
	*++p; //UB, так как не гарантируется что 'с' лежит в ячейке после 'z'
	
	void* void_p = &z; // void* - указатель на что угодно, к нему можно приввести любой указатель, алгебра указателей и разыменование с ней не работает
				
	std::cout << void_p;
	
	// nullptr - нулевой указатель	


}
