#include <iostream>

int main() {
    // Instead of clunky 'x = x + 5', we can apply arithmetic assignment operators: 

    int x {12};

    // Binary '+=' ==> addition and assignment
    x += 2;
    std::cout << x << '\n';

    // Binary '-=' ==> subtraction and assignment
    x -= 4;
    std::cout << x << '\n';

    // Binary '*=' ==> multiplication and assignment
    x *= 4;
    std::cout << x << '\n';

    // Binary '/=' ==> division and assignment
    x /= 2;
    std::cout << x << '\n';

    // Binary '%=' ==> get remainder and assign it
    x %= 3;
    std::cout << x << '\n';

    return 0;
}