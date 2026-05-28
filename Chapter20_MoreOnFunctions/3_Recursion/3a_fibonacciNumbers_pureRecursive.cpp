#include <iostream>

// F(n) =
// 0 if n = 0
// 1 if n = 1
// F(n-1) + F(n-2) if n > 1

int fibonacci(int n) {
    if (n < 0) { // termination condition (invalid input)
        return 0;
    }
    if (n <= 1) { // termination condition (base cases 0 and 1)
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    // Of course, combining the pure-recursive algorithm and then doing it for 13 times is very slow and would drastically ruin
    // the performance for higher numbers:
    // - we are calculating the same values multiple times (function calls repeat a lot due to recursion + no memoization)
    // - the stack frame amount is very limited and might crush on bigger N

    // Therefore,
    //  - optimization techniques (such as 'memoization') are usually added --> "cache in" the already calculated results to re-use them
    //  - algorithm is entirely rewritten in ITERATIVE manner (without polluting stack with stack frames each function call)

    for (int count {0}; count < 13; count++) {
        std::cout << fibonacci(count) << '\n';
    }
    // ...only this small (inefficient) code has called fibonacci() 1205 times!

    return 0;
}