#include <iostream>

// 2) Using 'auto' to deduce function return types (not recommended, blocking their forward declaration)

auto addThree(int x) { // returns 'double'
    return x + 3.5;
}

// 3) [C++20] Using 'auto' to generate function templates, instead of specific parameter types:

auto max(auto x, auto y) {
    std::cout << "template via 'auto' params\n";
    return (x < y) ? y : x;
}
// ...is equivalent to
template <typename T, typename U>
auto max(T x, U y) {
    std::cout << "template via template type params (direct)\n";
    return (x < y) ? y : x;
}

// Question is: why would I want to have 'auto' as return type with no trailing type in the first place? 
//  Isn't it 1) blocking forward declarations and 2) becomes un-maintainable (??)



int main() {
    // There are 3 use-cases for 'auto' keyword [2 already mentioned before]:

    // 1) Deducing objet types, based on the provided initializer value:
    auto x {1}; // -- int

    std::cout << max(2, 3) << '\n';

    

}