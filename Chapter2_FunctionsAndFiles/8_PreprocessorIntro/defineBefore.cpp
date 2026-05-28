#include <iostream> // is getting removed after <iostream> contents are here
#define ABCD "Hello world!" // is getting removed after all replacements of ABCD
#define THREE 3 // is getting removed after all replacements of THREE

int main()
{
    std::cout << ABCD << '\n'; // 'ABCD' is replaced by text "Hello world!"

    int x = THREE; // 'THREE' is replaced by integer literal 3 after preprocessing
}