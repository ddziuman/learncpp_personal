#include <iostream>

namespace Goo {
    void doSomething(int a, int b) { // 2 definition in global scope
        std::cout << a - b << '\n';
    }
}