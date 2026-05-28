#include <iostream>
#include <iomanip>

int main() {
    char str1[] {"Hello"};              // deduced length 6, valid indices 0-4, null terminator \0 -- str1[5]
    const char str2[] {"the"};          // deduced length 4, valid indices 0-2, null terminator \0 -- str2[2]
    constexpr char str3[] {"World!"};   // deduced length 7, valid indices 0-6, null terminator \0 -- str3[6]

    return 0;
}