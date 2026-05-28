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
    // Passing count is one method of giving the caller knowledge about how to iterate over ellipsis arguments:
    std::cout << findAverage(3, 3, 6, 10);

    // But it may also lead to 'hard-to-see' unexpected errors:
    
    // expecting 4 ellipsis args, getting only 3 -- leads to UB
    std::cout << findAverage(4, 3, 10, 20);             

    // expecting 4 ellipsis args, getting even more, which might even seem like normal result and not UB.
    std::cout << findAverage(4, -50, 10, 20, -30, -23); 

    return 0;
}