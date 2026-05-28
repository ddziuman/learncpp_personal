#include <iostream>
#include <string>

struct Mystring {
    std::string name {};
};

int main() {
    Mystring string1 { "Hello, " };
    Mystring string2 { "World!" };
    std::cout << string1 + string2 << '\n'; // no operator+(Mystring, Mystring) overload found

    return 0;
}