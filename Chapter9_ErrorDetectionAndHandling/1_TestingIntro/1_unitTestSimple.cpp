#include <iostream>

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
    if (!isLowerVowel('a')) return 1;
    if (isLowerVowel('q')) return 2;

    return 0;
}

int main() {
    // 1) Perform testing
    int result {testVowel()};
    if (result != 0) {
        std::cout << "testVowel() test " << result << " failed.\n";
        return 1;
    }
    std::cout << "testVowel() tests passed.\n";

    // 2) Only execute program if tests have passed
    std::cout << "Program is working as expected" << '\n';
    
    return 0;
}