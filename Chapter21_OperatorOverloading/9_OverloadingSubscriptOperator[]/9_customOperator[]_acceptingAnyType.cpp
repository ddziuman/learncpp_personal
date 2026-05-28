#include <iostream>
#include <string_view> // C++17

class Stupid
{
private:

public:
	void operator[] (std::string_view index);
};

// custom overloads for operator[] don't have to always accept integer parameter as an index
// It doesn't make sense to overload operator[] to print something
// but it is the easiest way to show that the function parameter can be a non-integer
void Stupid::operator[] (std::string_view index)
{
	std::cout << index;
}

// Overloading operator[] to take a std::string parameter 
// can be useful when writing certain kinds of classes, such as those that use words as indices.

int main()
{
	Stupid stupid{};
	stupid["Hello, world!"];

	return 0;
}