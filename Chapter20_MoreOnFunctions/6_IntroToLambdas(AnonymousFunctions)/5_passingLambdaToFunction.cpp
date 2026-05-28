#include <functional>
#include <iostream>

// Method 1: using 'std::function' wrapper, supports both empty and non-empty CAPTURE clause:
void repeat1(int repetitions, const std::function<void(int)>& fn) {
    for (int i {0}; i < repetitions; i++) {
        fn(i);
    }
}

// Method 2-3: using function template or abbreviated function template with 'auto', supports both empty and non-empty CAPTURE clause:
template <typename T>
void repeat2(int repetitions, const T& fn) { // choose 'const'/'non-const' depending on whether lambda is mutable or not
    for (int i {0}; i < repetitions; i++) {
        fn(i);
    }
}

void repeat3(int repetitions, const auto& fn) { // since C++20: expands identically to the previous 'repeat2' as a template
                                                // choose 'const'/'non-const' depending on whether lambda is mutable or not
    for (int i {0}; i < repetitions; i++) {
        fn(i);
    }
}

// Method 4: using function pointer (only supports lambdas with EMPTY CAPTURES CLAUSE)
void repeat4(int repetitions, void(*const fn)(int)) {
    for (int i {0}; i < repetitions; i++) {
        fn(i);
    }
}

int main() {
    auto fn {
        [](int i) {
            std::cout << i << '\n';
        }
    };

    repeat1(3, fn);
    repeat2(3, fn);
    repeat3(3, fn);
    repeat4(3, fn);

    // SUMMARY: when need to pass lambda to a function, since C++20 prefer abbreviated function template ('auto' param),
    // before C++20: prefer explicit 'std::function' const reference, as it supports both empty and non-empty capture clause.

    return 0;
}