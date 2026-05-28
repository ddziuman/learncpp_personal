#include <iostream>

void print(char ptr[])
{
    std::cout << ptr << '\n'; // outputs string ('std::cout' has overload for decayed c-style strings, length is determined by \0)
}

int main()
{
    // // OUTPUT
    char str[]{ "string" };
    std::cout << str << '\n'; // outputs string, terminating at '\0' (if no '\0' -- UB)
    print(str);

    // INPUT
    // [Prior to C++20]
    char rolls1[255] {}; // declare array large enough to hold 254 characters + null terminator
    char* ptr {rolls1};  // imitating decayed c-style string (for comparison)
    std::cout << "Enter your rolls: ";
    std::cin >> rolls1;
    std::cin >> ptr; // 'operator>>' would still accept inputing to the decayed string: a pointer
    std::cout << "You entered: " << rolls1 << '\n'; // user might enter more than fixed storage can hold: then UB follows

    // [Since C++20]
    // operator>> only supports inputting to the non-decayed c-style arrays, where it can access the length directly with modern C++ features, such as templates
    // or regenerate it because of having c-style array reference as parameter (via sizeof())
    char rolls2[5] {};
    std::cin >> rolls2;
    std::cout << rolls2;
    std::cin >> ptr; // compilation error

    // The modern approach for INPUT would be by using 'getline' instead of direct 'operator>>'
    // This way, 1) length doesn't need to be regenerated at all;  2) we can explicitly discard the unwanted characters, and
    // set it up to std::size(arr). Setting for more may lead to UB.
    // This approach also may work with decayed c-style arrays, the only extra requirement would be to have 'length' come from
    // the outside (usual c-style array function parameter combo: (ptr + length))
    char rolls3[10] {};
    std::cout << "Enter your 10 rolls: ";
    std::cin.getline(rolls3, std::size(rolls3));
    std::cout << "You entered: " << rolls3 << '\n';

    // Although, the best modern solution would of course be (for inputted strings) to just avoid using
    // C-style strings altogether and use 'std::string' instead

    return 0;
}