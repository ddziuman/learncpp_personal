#include <iterator>
#include <cstdlib>

template <typename T, std::size_t N>
constexpr std::size_t length(const T(&)[N]) noexcept {
    return N;
}

int main() {
    int cstyleArr[5] {1, 2, 3, 4, 5};

    // [Pre-C++11, old way: length is calculated based on bytes]:
    std::size_t length99 {sizeof(cstyleArr) / sizeof(cstyleArr[0])};

    // [C++11-C++14: length is detemined in compile-time through function template]
    std::size_t length14 {length(cstyleArr)};

    // [C++17/C++20 and above: length is calculated from 'std::size' and 'std::ssize' standard functions from <iterator>]
    std::size_t lengthUnsigned17 {std::size(cstyleArr)};
    std::size_t lengthSigned20 {std::ssize(cstyleArr)};

    return 0;
}