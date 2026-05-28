#include <iostream>
#include <cstdarg> // for std::va_list and helper functions to parse ellipsis ...

double findAverage(int count, ...) {
    int sum {0};

    // To access ellipsis arguments, we should use 'std::va_list'
    std::va_list list;

    // 'std::va_list' is initialized using 'va_start' function macro
    // 'va_start' takes the 'std::va_list' instance and the LAST non-ellipsis parameter
    va_start(list, count);

    for (int arg {0}; arg < count; arg++) {
        // 'va_arg' is another function macro, used to get next TYPED value from the ellipsis, might lead to UB if types mismatch
        // 'va_arg' takes the 'std::va_list' instance (pointing to the next ellipsis parameter) and the type of value that needs to be produced
        sum += va_arg(list, int);
    }

    // 'std::va_list' must be cleaned up when we're done:
    va_end(list);

    // (for some reason, we might want to RESTART 'std::va_list' again to point at first ellipsis parameter, using 'va_start' again)
    // va_start(list);

    return static_cast<double>(sum) / count;
}

int main() {
    std::cout << findAverage(1, 12) << '\n';
    std::cout << findAverage(5, -2, -1, 0, 23, 34) << '\n';

    // this is partly why ellipsis is dangerous: no type checking at all: leads to UB
    std::cout << findAverage(2, "abf1232", "123123") << '\n';
    int value{ 7 };
    std::cout << findAverage(6, 1.0, 2, "Hello, world!", 'G', &value, &findAverage) << '\n';
    
    // even such subtle errors, like passing '1.0' double literal would lead to UB: double is 8 bytes, but the function
    // 'va_arg' will interpret everything as 'int' (given int is 4 bytes), which would lead to UB and incorrectly parse ellipsis
    std::cout << findAverage(6, 1.0, 2, 3, 4, 5, 6); 

    return 0;
}