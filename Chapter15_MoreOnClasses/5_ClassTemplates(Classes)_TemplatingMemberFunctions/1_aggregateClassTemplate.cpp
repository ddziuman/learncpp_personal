#include <utility>

template <typename T, typename U>
struct Pair
{
    T first{};
    U second{};
};

// Here's a deduction guide for our aggregate Pair (needed in C++17 only)
// Pair objects initialized with arguments of type T and U should deduce to Pair<T, U>
template <typename T, typename U>
Pair(T, U) -> Pair<T, U>;
// 'Pair' refers to objects getting declared and then initialized
// '(T, U)' is effectively '(T t, U u)', refers to initializer list provided for deduction
// 'Pair<T, U>' is our hint for compiler to deduce 'Pair' declarations with two arguments of T,U types, as Pair<T, U> 

int main()
{   
    std::pair p0 {23, 12};     // standard 'std::pair' has pre-defined deduction guide

    Pair<int, int> p1{ 1, 2 }; // explicitly specify class template Pair<int, int> (C++11 onward)
    Pair p2{ 1, 2 };           // CTAD used to deduce Pair<int, int> from the initializers (C++17)

    return 0;
}