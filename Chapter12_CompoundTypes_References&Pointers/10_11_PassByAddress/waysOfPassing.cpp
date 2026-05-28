#include <iostream>
#include <string>

void printByValue(std::string val) // The function parameter is a separate copy of str
{
    std::cout << val << '\n'; // direct access of copy of 'str'
}

void printByReference(const std::string& ref) // The function parameter is a reference that binds to str
{
    std::cout << ref << '\n'; // access 'str' via reference
}

void printByAddress(const std::string* ptr) // The function parameter is a pointer that holds the address of str
{
    std::cout << *ptr << '\n'; // access 'str' via dereferencing a pointer, holding its address
}

int main()
{
    std::string str{ "Hello, world!" };
    std::string* existingPtr {&str};

    printByValue(str); // pass str by value, makes a copy of str [creates a copy object]
    printByReference(str); // pass str by reference, does not make a copy of str [creates a reference]
    printByAddress(&str); // pass str by address , does not make a copy of str [creates a pointer]
    printByAddress(existingPtr); // pass by address of 'existingPtr' [or pass by value 'existingPtr'] [creates a pointer]

    return 0;
}