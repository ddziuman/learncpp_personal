#include <iostream>

// This is how 'implicitInstantiationSource.cpp' looks like during compilation:

template <typename T> // template params declaration remains
T max(T a, T b); // function template declaration remains

template <> // -- implicitly created function instance (max<int>)
int max(int a, int b) {
    return (a < b) ? b : a;
}

template <>
double max(double a, double b) { // -- implicitly created function instance (max<double>)
    return (a < b) ? b : a;
}

int main() {
    std::cout << max<int>(1, 2) << '\n'; // -- first <int> encounter in file, function instance created
    
    std::cout << max<int>(3, 4) << '\n'; // -- no function instance created, reusing existing max<int>
    
    std::cout << max<double>(5, 6) << '\n'; // -- first <double> encounter in file, function instance created, arguments converted to 'double'

    return 0;
}