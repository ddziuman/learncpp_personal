#include <utility> // for std::pair

template<typename T, typename U>
struct Pair {
    T first {};
    U second {};
};

int main()
{
    // [C++11] - only explicit template argument list
    std::pair<int, int> p1 { 1, 2 }; // explicitly specify class template std::pair<int, int> (C++11 onward)

    // [C++17] - CTAD is automatically possible for non-aggregate class (type) templates [due to them having constructors]
    //           CTAD is possible for aggregate class (type) templates WITH DEDUCTION GUIDES

    std::pair p2 { 1, 2 };           // CTAD used to deduce std::pair<int, int> from the initializers (C++17)

    std::pair p3 {1u, 2u};            // literal suffixes AFFECT the deducted type arguments
    std::pair p4 {3.4f, 1.2f};

    Pair<int, double> p5 {3, 2.1f};
    Pair p6 {2.5, 1.5};               // no deduction guide for aggregate class (type) template 'Pair', error in C++17 

    // [C++20] - CTAD becomes automatically possible for aggregate templates, deduction guides get generated automatically
    Pair p7 {2u, 3};                  // automaticly generated deduction guide Pair(unsigned int, int) -> Pair<unsigned int, int>



    // Deduction for class templates will happen only on missing template argument list.
    // If there's too few template arguments (but some are passed) -- compiler error follows.
    // [despite FUNCTION TEMPLATES can perform deduction in such cases:]

    // std::pair<int> p6 {3, 2.1}; // error: too few template arguments, no deduction
    // std::pair<> p7 {2, 5};      // error: too few template arguments, no deduction



    return 0;
}