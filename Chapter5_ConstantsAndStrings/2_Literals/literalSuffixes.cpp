#include <iostream>

int main() {
    // If deducted type is ambigous, it will be default to the usual type
    unsigned long long a {5}; // 5 default to 'int'
    float b = {2.12312341324}; // 2.12312341324 default to 'double'

    // To help compiler deduct literal type, literal suffixes are used:
    unsigned long long c {5ull};
    float d {2.123f};

    // If no suffix is provided, and target type is different from default type,
    // then 1) Literal gets converted, 2) Then used [like for 'b' variable].
    // Such process may lose some data [like for 'b' variable]


    return 0;
}