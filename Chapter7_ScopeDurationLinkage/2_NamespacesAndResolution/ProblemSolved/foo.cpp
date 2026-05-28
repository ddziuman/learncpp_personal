#include <iostream>

namespace Foo {
    void doSomething(int a, int b) { // 1 definition in global scope
        std::cout << a + b << '\n';
    }
}