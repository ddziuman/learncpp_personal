#include <iostream>

// The object value type in declaration, and the type of expression of such object -- are 2 different, independent things!

void fun(const int& lref) // l-value arguments will select this function (important! rvalue references are also considered LVALUES!)
{
	std::cout << "l-value reference to const: " << lref << '\n';
}

void fun(int&& rref) // r-value arguments will select this function (temporaries, literals, casted objects, etc.)
{
	std::cout << "r-value reference: " << rref << '\n';
}

int main()
{
	int x{ 5 };
    int&& y {10};
	fun(x); // l-value argument calls l-value version of function
	fun(5); // r-value argument calls r-value version of function
    fun(y); // l-value argument calls l-value version of function

	return 0;
}