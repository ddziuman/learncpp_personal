#include <iostream>

// In general: function template
template <typename T> // --> template parameters declaration, with a single type template parameter T
T max(T x, T y) {     // --> function template definition
    return (x < y) ? y : x;
}

int main() {

    return 0;
}