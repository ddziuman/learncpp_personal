#include <iostream>
#include <cassert>
#include <cstdlib>

bool isLowerVowel(char c) { // 'isLowerVowel' is a "unit"
    switch (c)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        return true;
    default:
        return false;
    }
}

// returns the number of the test that failed, or 0 if all tests passed
int testVowel() { // 'testVowel' is a test function for the 'isLowerVowel' unit
    // NDEBUG macro causes 'assert' to be compiled out of runtime, which isn't acceptable for test function such as this
    #ifdef NDEBUG
    std::cerr << "Tests run with NDEBUG defined (asserts compiled out)\n";
    std::abort();
    #endif

    assert(isLowerVowel('a'));
    assert(isLowerVowel('e'));
    assert(isLowerVowel('i'));
    assert(isLowerVowel('o'));
    assert(isLowerVowel('u'));
    assert(!isLowerVowel('b'));
    assert(!isLowerVowel('q'));
    assert(!isLowerVowel('y'));
    assert(!isLowerVowel('z'));

    return 0;
}

int main() {
    // 1) Perform testing (with std::assert is much more concise)
    testVowel();

    // 2) Only execute program if tests have passed
    std::cout << "Program is working as expected" << '\n';
    
    return 0;
}