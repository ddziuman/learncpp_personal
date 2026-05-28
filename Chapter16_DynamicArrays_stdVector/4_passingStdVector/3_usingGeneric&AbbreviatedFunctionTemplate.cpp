#include <vector>
#include <iostream>

// A generic function template:
template <typename T>
void passByReferenceGlobal(const T& arr) // will be instantiated for any type, overloading '[]' operator!
{
    
    std::cout << arr[200] << '\n';
    std::cout << arr.at(200) << '\n';
}

// [C++20] An abbreviated function template [effectively identical to the above]
void passByReferenceAbbr(const auto& arr) {
    std::cout << arr[1] << '\n';
}

int main() {
    std::vector primes {2, 3, 5, 7, 11};
    passByReferenceGlobal(primes); // 'passByReferenceGlobal(std::vector<int>)' will get instantiated
    passByReferenceAbbr(primes);

    std::vector dbl {1.1, 2.2, 3.3};
    passByReferenceGlobal(dbl); // 'passByReferenceGlobal(std::vector<double>) will get instantiated
    passByReferenceAbbr(dbl);

    return 0;
}