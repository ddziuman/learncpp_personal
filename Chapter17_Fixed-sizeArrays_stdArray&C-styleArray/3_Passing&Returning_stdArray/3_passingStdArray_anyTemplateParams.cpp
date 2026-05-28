#include <array>
#include <iostream>
#include <string_view>


template <typename T, std::size_t N> // note that this template parameter declaration matches the one for std::array
void passByRef(const std::array<T, N>& arr)
{
    static_assert(N != 0); // fail if this is a zero-length std::array
    // static_assert() or std::get<N> should be used to compile-time check array's type info to constraint
    // the function template to work only with certain lengths / types. Otherwise, if it's violated: get compilation error

    std::cout << arr[0] << '\n';
} // [since C++20, could have also used 'auto' instead of 'std::size_t' as non-type template parameter]
  //  this is because 'arr' already guarantees N to be a constexpr std::size_t expression, FTAD can deduce it

int main()
{
    std::array arr{ 9, 7, 5, 3, 1 }; // use CTAD to infer std::array<int, 5>
    passByRef(arr);  // ok: compiler will instantiate passByRef(const std::array<int, 5>& arr)

    std::array arr2{ 1, 2, 3, 4, 5, 6 }; // use CTAD to infer std::array<int, 6>
    passByRef(arr2); // ok: compiler will instantiate passByRef(const std::array<int, 6>& arr)

    std::array arr3{ 1.2, 3.4, 5.6, 7.8, 9.9 }; // use CTAD to infer std::array<double, 5>
    passByRef(arr3); // ok: compiler will instantiate passByRef(const std::array<double, 5>& arr)

    return 0;
}