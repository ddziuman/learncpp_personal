#include <iostream>
#include <string>

void foo(int a, int& b, const std::string& c) {
    
}

int main() {
    int x {5};
    const std::string s {"Hello, world!"};

    foo(10, x, s); // 10 is passed by value, 'x' is passed by lvalue reference, 's' is passed by const lvalue reference

    return 0;
}