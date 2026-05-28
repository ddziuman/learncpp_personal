#include <string>

struct Employee
{
    std::string name { };
    char firstInitial { }; // should always hold first character of `name` (or `0`)

};

// Creator of struct Employee EXPECTS class invariant to be intact, for all use-cases of Employee among him and other developers.
// At the same time, he DOESN'T ENFORCE this class invariant in any way (cause he's using 'struct')

// We could create a function that is used for "right" getting / setting of data members, but then we'd have to
// RELY on that all developers (and author himself) will use this function? [why not just update using '.', it's faster!]
// There's no "enforcement" of class invariant for the struct Employee