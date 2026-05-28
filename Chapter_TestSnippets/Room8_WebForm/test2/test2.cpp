#include <iostream>
#include <cstring>

int main() {
    // 1) Why are we using old C-style char arrays "char*"" instead of any modern string types?
    // 2) Why are we assuming 'new char[5]' would be successful allocation and not bad_alloc exception?
    char* buffer = new char[5];

    // 3) trying to copy 6-character (wth null terminator '\0') into not-long-enough 5-char buffer, undefined behaviour.
    std::strcpy(buffer, "Hello"); 

    // 4) Loop will do 6 iterations, while 'buffer' only has 5 characters to iterate over 
    // [out of bonds index access, undefined behaviour]
    // 5) Iterating through C-style strings (char*) should better be done until meeting the '\0' null terminator,
    // not some magic number 5.
    for (int i = 0; i <= 5; ++i) { 
        std::cout << buffer[i];
    }

    // 6) Undefined behaviour due to using scalar version of 'delete' on char array. Most likely, program crashes
    // or memory leak happens.
    delete buffer;

    // 7) Good practice to also make unneeded yet in-scope pointers null, after 'delete':
    // buffer = nullptr; 

    return 0;
}