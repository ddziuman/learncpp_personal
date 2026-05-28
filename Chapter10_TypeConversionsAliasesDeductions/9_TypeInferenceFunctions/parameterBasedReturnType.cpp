#include <iostream>
#include <type_traits>

// decltype(x) allows getting a type of an object in a non-statement context during compile-time (?)

// Regular return type syntax cannot be applied here, because 'x' and 'y' are not yet defined.
// ...so the TRAILING return type syntax is applied: 'add' first, 'x'/'y' second, return type -- third
auto add(int x, double y) -> std::common_type_t<decltype(x), decltype(y)> {
    return x + y;
}

// TRAILING return type syntax is also used for defining lambda functions (topic 20.6)

int main() {

    return 0;
}