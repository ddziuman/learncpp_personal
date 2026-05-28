#include <iostream>

template <typename T>
T max(T a, T b) {
    return (a < b) ? b : a; 
}

int main() {
    std::cout << max<int>(1, 2) << '\n'; // -- first <int> encounter in file, function instance created
    
    std::cout << max<int>(3, 4) << '\n'; // -- no function instance created, reusing existing max<int>
    
    std::cout << max<double>(5, 6) << '\n'; // -- first <double> encounter in file, function instance created, arguments converted to 'double'

    return 0;
}