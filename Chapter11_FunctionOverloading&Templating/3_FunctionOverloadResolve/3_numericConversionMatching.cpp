#include <iostream>
#include <string>

int foo(int a) { return 1; }

int foo(std::string a) { return 2; }

int main() {
    foo(34L); // 1) converted long->int   2) matches exactly with 'foo(int)'.    Could not possibly convert to 'std::string'

    return 0;
}