#include <iostream>


namespace {
    void print(int a, int b) {
        std::cout << "a + b = " << a + b << '\n';
    }
} // ...practically the same as -

// static void print(int a, int b) {
//     std::cout << "a + b = " << a + b << '\n';
// }

int main() {
    print(2, 4);; // can be called without any scope operator
    return 0;
}