#include <iostream>

#include <vector>
//1.6. Compile-time errors, runtime errors and undefined behaviour.
//Типы ошибок: 1 - лексические
//  		   2 - синтаксические
//  		   3 - семантические
//  		   4 - ошибки доступа

int main() {

	//CE
//	int* x;
//	std::cout << sizeof(x);
//	"abc" + 5.0f;

	//RE
//	Segmentation fault (segfault)
//	std::vector<int> v(10);
//	v[50'000] = 1;

	//Floating point exception (FPE)
//	Если вписать с клавиатуры 0 (поделить на 0)
//	Если сделать y - float, то ответ будет inf (infinity)
//	int y;
//	std::cin >> y;
//	std::cout << 5/y;

	//Aborted
//	std::vector<int> v(10);
//	v.at(10) = 1;

    //Undefined Behaviour (UB)
//    int x;
//    std::cout << x << std::endl;

	//UB при компиляции -O2
//	for (int i = 0; i < 300; ++i) {
//		std::cout << i << ' ' << i*12345678 << std::endl;
//	}
}
