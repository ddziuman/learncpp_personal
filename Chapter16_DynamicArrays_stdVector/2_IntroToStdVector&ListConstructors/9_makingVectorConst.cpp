#include <vector>

int main() {
    const std::vector<int> constVec {1, 2, 3};

    constVec = std::vector<int>{}; // the container itself is const
    constVec[0] = constVec[1];     // all the container elements are also const

    // There's no way to create a non-const vector of const elements, like std::vector<const int>,
    // C++ container classes were not designed like that

    // Vectors cannot be made 'constexpr', because internally they use dynamic memory allocation, which
    // is runtime-dependent and not compile-time evaluatable

    // [Ony the contrary, std::array can be 'constexpr', because it uses stack memory and the compiler knows
    // about where and how much there's at compile-time]
    // More on std::array on Chapter 17.



    return 0;
}