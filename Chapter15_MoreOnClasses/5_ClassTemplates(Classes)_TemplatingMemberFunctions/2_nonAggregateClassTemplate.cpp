#include <ios>       // for std::boolalpha
#include <iostream>

template <typename T>
class Pair
{
private:
    T m_first{};
    T m_second{};

public:
    // 1) When we define a member function inside the class definition,
    //    the template parameter declaration belonging to the class can be applied  AS IF it was a TPD for the function

    // 2) CTAD will work with non-aggregate types, without any deduction guide provided, basing on the constructors
    // [also look at 4, 'Pair' is interpreted as 'Pair<T>' because constructor name should match the instantiated type name]
    Pair(const T& first, const T& second)
        : m_first{ first }
        , m_second{ second }
    {
    }

    bool isEqual(const Pair<T>& pair);
};

// 3) To define a declared member function outside the class definition,
//    we need to resupply a template parameter declaration (inlcuding class template params and potentially - function's):

// We also need to explicitly resolve the function definition scope as Pair<T>::isEqual and not Pair::isEqual, because
// it is still part of the class template

// 4) Within class type tepmlate definition scope (like within Pair<T>::isEqual() or within the type definition itself),
//    any use of the class type name with no template arguments ('Pair') is implicitly interpreted as 'Pair<T>'
//    This shortened variant 'Pair' is also called "injected class name" [term relevant for class type TEMPLATES only]
template <typename T>
bool Pair<T>::isEqual(const Pair& pair)
{
    return m_first == pair.m_first && m_second == pair.m_second;
}

int main()
{
    Pair p1{ 5, 6 }; // uses CTAD to infer type Pair<int>
    std::cout << std::boolalpha << "isEqual(5, 6): " << p1.isEqual( Pair{5, 6} ) << '\n';
    std::cout << std::boolalpha << "isEqual(5, 7): " << p1.isEqual( Pair{5, 7} ) << '\n';

    return 0;
}