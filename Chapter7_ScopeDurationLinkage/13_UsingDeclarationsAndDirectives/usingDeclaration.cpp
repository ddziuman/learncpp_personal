#include <iostream>

int cout {5};

int main() {
    std::cout << "Hello integer cout: " << cout << '\n';

    using std::cout; // from this point, "int cout" is shadowed by "std::cout"
    cout << "Hello integer cout (actually std::cout?): " << cout.good() << '\n';

    return 0;
}