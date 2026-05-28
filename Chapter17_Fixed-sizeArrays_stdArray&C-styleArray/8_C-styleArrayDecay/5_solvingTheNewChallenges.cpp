#include <cassert>
#include <iostream>

// [C-style]
// 1) decayed c-style array (pointer) is supported with extra function parameter: 'length'
// 2) 'length' is ensured to be of certain range using runtime 'assert' (which is not ideal from the user standpoint)


void printElement2(const int arr[], int length)
{
    assert(length > 2 && "printElement2: Array too short"); // can't static_assert on length

    std::cout << arr[2] << '\n';
}

int main()
{
    constexpr int a[]{ 3, 2, 1 };
    // 3) length should be calculated, to ALWAYS MATCH the c-style array length:
    // [this introduces overhead and static_cast if length parameter is not std::size_t]
    printElement2(a, static_cast<int>(std::size(a)));  // ok

    constexpr int b[]{ 7, 6 };
    printElement2(b, static_cast<int>(std::size(b)));  // will trigger assert

    // 4) also, this approach only works for EXPLICIT function calls: we cannot possibly pass 'length' to, for example,
    // operator overload that accepts C-style decayed array as parameter
    // To overcome this issue, we can reserve one semantically invalid value which we certainly won't use 
    // (that is NOT ALWAYS POSSIBLE)
    // ...and then use it as trigger for the end of the array, without explicitly passing 'length' parameter.
    // This is what C-style strings do with '\0' character. Similar can be done with integral arrays with -1, etc.

    return 0;
}