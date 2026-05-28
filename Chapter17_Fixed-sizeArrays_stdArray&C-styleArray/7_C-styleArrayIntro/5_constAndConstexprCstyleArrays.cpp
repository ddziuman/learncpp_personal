int main() {
    double arr1[] {1, 2, 3, 4}; // non-const c-style array
    arr1[1] = 10; // possible

    const double arr2[] {5, 6, 7, 8}; // must be initialized in-place
    arr2[1] = 10; // cannot modify const-qualified object

    constexpr double arr3[] {9, 10}; // must be aggregate-initialized in compile-time (must-constexpr context), also can be used in other constant expressions
    arr3[1] = 10; // cannot modify const-qualified object

    constexpr double valueFromArr1 {arr1[1]}; // not a constexpr initializer
    constexpr double valueFromArr2 {arr2[1]}; // not a constexpr initializer
    constexpr double valueFromArr3 {arr3[1]}; // good, a constexpr initializer

    return 0;
}