#include <iostream>

// class type template definition 'Pair' (more specific: struct template definition)
template <typename T> 
struct Pair
{
    T first{};
    T second{};
};

// function template definition 'max', depends on class type template definition 'Pair'
template <typename T>
constexpr T max(Pair<T> p)
{
    return (p.first < p.second ? p.second : p.first);
}

int main()
{
    Pair<int> p1{ 5, 6 }; // struct type 'Pair<int>' is instantiated
    std::cout << max<int>(p1) << " is larger\n"; // function definition 'max<int>(Pair<int> p)' is instantiated,
                                                 // using explicit template argument

    Pair<double> p2{ 1.2, 3.4 }; // struct type 'Pair<double>' is instantiated
    std::cout << max(p2) << " is larger\n"; // call to max<double> using implicit template argument deduction (prefer this)
                                            // function definition 'max<double>(Pair<double> p)' is instantiated
    // Total: 2 struct type definitions and 2 function definitions were instantiated from templates

    return 0;
}