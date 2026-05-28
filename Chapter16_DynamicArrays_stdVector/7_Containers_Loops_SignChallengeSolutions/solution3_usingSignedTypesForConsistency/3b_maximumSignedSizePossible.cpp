#include <iostream>
#include <vector>

// 'std::ptrdiff_t' is the biggest (in theory) signed counterpart to 'std::size_t'
// If standard ever changes the biggest (in theory) signed counterpart, we can just easily update this alias
using Index = std::ptrdiff_t;

// Helper function, specifically to shorten casting of index, expressed in a signed T value
template <typename T>
constexpr std::size_t toUZ(T value) {
    // make sure T is an integral type
    static_assert(std::is_integral<T>() || std::is_enum<T>());

    return static_cast<std::size_t>(value);
}

int main() {
    std::vector<int> arr(150); // suppose we don't know the size and want to be as safe as possible and -Wsign-conversion is enabled

    // [Pre-C++20, index-based for loop with signed type chosen manually]
    Index length {static_cast<Index>(arr.size())}; 
    for (Index i {length - 1}; i >= 0; i--) {
        std::cout << arr[toUZ(i)] << ' ';
    }
    std::cout << '\n';

    // [C++20+, index-based for loop with signed type chosen by 'std::ssize()' - usually still 'std::ptrdiff_t']
    auto lengthModern {std::ssize(arr)};
    for (auto i {length - 1}; i >= 0; i--) {
        std::cout << arr[toUZ(i)] << ' ';
    }
    std::cout << '\n';

    // [C++23 added 'Z' literal suffix to interpret integers as signed counterpart to 'std::size_t']
    // [I find this approach bad and inconsistent, I also don't like 'auto', when we specifically defined 'Index']
    // [also, how to have 0Z literal and container size 100% have the same type? Not sure, so this appraoch is shaky]
    for (auto i {0Z}; i < length; i++) {
        std::cout << arr[toUZ(i)] << ' ';
    }
    std::cout << '\n';

    // INSTEAD OF USING 'toUZ' to-unsigned-value helper function, we could also instead index through the
    // C-style array instead, using std::container<T>::data() to get it. C-style arrays support indexing with
    // signed values
    auto cArr {arr.data()};
    for (auto i {lengthModern - 1}; i >= 0; i--) {
        std::cout << cArr[i] << ' '; // [no warnings of NC sign-conversion -- no need of 'toUZ()' or 'static_cast']
    }

    return 0;
}

// COMPILE THIS CODE AS 'g++ -pedantic-errors -Wsign-conversion -std=c++23' to see/benefit the full feature list