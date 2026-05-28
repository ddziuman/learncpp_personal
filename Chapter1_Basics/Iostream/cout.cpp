#include <iostream>

int main() {
    // The std::cout is a variable which can be used to output data to console, by using "<<" insertion operator

    std::cout << "Hello, I'm cout, and I'm used to print characters to the console";
    std::cout << 4; // cout can also print numbers (implicitly converting them into chars)

    int x {5};
    std::cout << x; // cout can also print valus of the variables

    int a {1}, b {2}, c {3};
    std::cout << "My variables are: " << a << b << c;
    
    return 0;
} //                    \n\n\n123\n