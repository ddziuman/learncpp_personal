#include <iostream>

int getInteger();

int main()
{
	int a {getInteger()};

    // If I'm writing 'controlingFlow.cpp', I wouldn't be able to know that this call works differently,
    // without checking all the 'getInteger' code and all the previous 'getInteger' calls!
	int b {getInteger()}; 

	std::cout << a << " + " << b << " = " << (a + b) << '\n';

	return 0;
}