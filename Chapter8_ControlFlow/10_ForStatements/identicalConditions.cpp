#include <iostream>

int main() {
    // Some operators used in loop conditions will produce visually the same result:

    for (int i {1}; i < 10; i++) {
        // After 10th iteration, 'i' won't be less than 10.
        std::cout << i << ' ';
    }
    std::cout << '\n';

    for (int i {1}; i != 10; i++) {
        // After 10th iteration, 'i' will be equal to 10
        std::cout << i << ' ';
    }
    std::cout << '\n';

    // Prefer comparison operators (>/</>=/<=) over operator!= for numerical comparisons in loop conditions,
    // because it's always better to explicitly show the falsy value range over the final destination to avoid errors, such as:

    for (int i {1}; i != 10; i++) { // now this is infinite loop, because at last iteration, value 10 got skipped
        std::cout << i << ' ';
        if (i == 9) {
            i++; // 'skip' the value 10 for 'i'
        }
    }

    // Prefer operator!= only when it is explicitly needed. For example, when loop variable has multiple
    // increasing/decreasing modifications or any other more complex variable modifications 

}