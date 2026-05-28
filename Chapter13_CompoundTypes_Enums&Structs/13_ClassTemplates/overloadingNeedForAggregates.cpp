#include <iostream>

struct Pair
{
    int first{};
    int second{};
};

struct Pair // compile error: erroneous redefinition of Pair
{
    double first{};
    double second{};
};

constexpr int max(Pair p)
{
    return (p.first < p.second ? p.second : p.first);
}

constexpr double max(Pair p) // compile error: overloaded function differs only by return type
{
    return (p.first < p.second ? p.second : p.first);
}

// There are 3 main issues to be solved in this code for it to compile and be reasonable
// 1) Type definition 'Pair' is redefined in this same TU, so we could change names like 'PairInt' and 'PairDouble'
//    Plus they are essentialy "clones" and identical in definition, except for member types
// 2) Function overloads 'max' are NOT DIFFERENTIATED, return type is not enough for them to be.
//    Plus they are essentialy "clones" and identical in body, except for the return types.
// 3) Even if 2 above problems are solved with naming 'PairInt' and 'PairDouble', the core problem of
//    cloning the same cody violates DRY principle.
//    What if we needed 10,20-30 of such different pairs? We'd have to defined 30 different names and overloads,
//    which would essentialy be just "clones"

//    The right way to solve the above issues is to define a "class (type) template".
//    Class template is template definition for instantiating class type definitions

int main()
{
    Pair p1{ 5, 6 };
    std::cout << max(p1) << " is larger\n";

    Pair p2{ 1.2, 3.4 };
    std::cout << max(p2) << " is larger\n";

    return 0;
}