#include <iostream>
#include <cstddef> // for NULL and 'std::nullptr_t'

void print(int x)
{
	std::cout << "print(int): " << x << '\n';
}

void print(int* ptr)
{
	std::cout << "print(int*): " << (ptr ? "non-null\n" : "null\n");
}

int main()
{
	int x {5};
	int* ptr {&x};

	print(ptr);  // always calls print(int*) because ptr has type int* (exact)
	print(0);    // always calls print(int) because 0 is an integer literal (between 'int' and 'int*' overload, int is preferred)

	print(NULL); // this statement could do any of the following:
	// call print(int) (Visual Studio + if NULL is defined as 0)
	// call print(int*) (Visual Studio + NULL is not defined as 0)
	// result in an ambiguous function call compilation error (gcc and Clang do this)
    
    // Therefore, NULL and 0 should generally be avoided to not create such amgiuous situationss or confuse readability

	print(nullptr); // always calls print(int*), because 'std::nullptr_t' is convertable to any pointer
    // 'std::nullptr_t' is a special type from <cstddef>, for the only value: 'nullptr' null pointer literal,
    // (supposedely) holding some reserved null memory address, representing null pointer address.

    // std::nullptr_t --> pointer is POSSIBLE
    // pointer -> std::nullptr_t IS NOT possible:
    std::nullptr_t nullLiteral {&x};

	return 0;
}