#include <iostream>

namespace V1 { // an 'old' version
    void print(int a, int b) {
        std::cout << "a + b = " << a + b << '\n';
    }
}

inline namespace V2 { // the 'new' version, names here may be used unqualified
    void print(int a, int b) {
        std::cout << "a + b * 2 = " << a + (b * 2) << '\n';
    }
}

int main() {

    V1::print(2, 4); // old version can still be explicitly used if needed for testing
    
    print(2, 4);
    // new version can be called without any scope operator (V2), and 'seemingly' with no changes in the main function 
    return 0;
}