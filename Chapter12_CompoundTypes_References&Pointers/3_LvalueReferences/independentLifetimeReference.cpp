#include <iostream>

int main() {
    int x {5};

    {
        int& ref {x};   // ref is a reference to x
        std::cout << ref << '\n'; // 5
    } // ref is destroyed here -- x is not impacted

    std::cout << x << '\n'; // 5

    return 0;
    
} // x destroyed here