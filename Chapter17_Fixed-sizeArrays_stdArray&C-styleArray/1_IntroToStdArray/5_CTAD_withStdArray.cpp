#include <array>

int main() {
    // [Pre-C++17]
    std::array<int, 5> arrOld {1, 2, 3, 4, 5};

    // [Since C++17]
    std::array arrNew {1, 2, 3, 4, 5}; // CTAD is supported, std::array has standard template deduction guide
    

    return 0;
}