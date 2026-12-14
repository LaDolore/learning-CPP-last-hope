#include <iostream>
#include <algorithm>
#include <string.h>

class String {
private: 
	char* arr = nullptr;
	size_t sz = 0;
	size_t cap = 0;

public:
	String() = default;
	String(size_t sz, char symb);
	String(std::initializer_list<char> list);
	String(const String& other);	

	String& operator=(String& other);

	~String();

	void print();
	void swap(String& other);
};



	String::String(size_t sz, char symb)
			: arr(new char[sz + 1])
			, sz(sz)
			, cap(sz + 1) 
		{
			std::fill(arr, arr + sz, symb);
			arr[sz] = '\0';
		}



	String::String(std::initializer_list<char> list) 
			: arr(new char[list.size() + 1])
			, sz(list.size())
			, cap(sz + 1)
		{
			std::copy(list.begin(), list.end(), arr);
			arr[sz] = '\0';
		}

	String::String(const String& other) 
			: arr(new char[other.cap])
			, sz(other.sz)
			, cap(other.cap)
		{ 
			for (int i = 0; i < sz; ++i) {
				arr[i] = other.arr[i];
			}
			arr[sz] = '\0';
		}

	String& String::operator=(String& other) {
		if (&other == this) return *this;
		delete[] arr;
		char* arr = new char[other.cap];
		cap = other.cap;
		memcpy(arr, other.arr, sz + 1);
		return *this;	
	}



	String::~String() {
		delete[] arr;
		std::cout << "Destructor called" << std::endl;
	}

	void String::print() {
		for (int i = 0; i < this->sz; ++i) {
			std::cout << arr[i] << std::endl;
		}
		std::cout << "size = " <<  sizeof(arr) << std::endl;
	}

	void String::swap(String& other) {
		std::swap(arr, other.arr);
		std::swap(sz, other.sz);
		std::swap(cap, other.cap);
	}



int main() {
	String s1;
	s1.print();
	

	String s2(5, 'a');
	s2.print();

	String s3{'a', 'b', 'c'};
	s3.print();

	String s4{33, 65, 56, '5', 3, 4};
	s4.print();
}
