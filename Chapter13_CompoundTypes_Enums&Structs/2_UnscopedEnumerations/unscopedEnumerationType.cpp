// Define a new unscoped enumeration named Color
// Enumerations are implicitly 'constexpr' and internally integral values (but not 'int'!)
enum Color
{
    // Here are the enumerators
    // These symbolic constants define all the possible values this type can hold
    // Each enumerator is separated by a comma, not a semicolon
    // Each enumerator in UNSCOPED enumeration also POLLUTES the global namespace,
    // because enumeration doesn't create a separate scope region
    red,
    green,
    blue, // trailing comma optional but recommended
}; // the enum definition must end with a semicolon

int main()
{
    // Define a few variables of enumerated type Color
    Color apple { red };   // my apple is red
    Color shirt { green }; // my shirt is green
    Color cup { blue };    // my cup is blue

    Color socks { white }; // error: white is not an enumerator of Color
    Color hat { 2 };       // error: 2 is not an enumerator of Color
    // This is because 'Color' is actually interpreted as a separate type, not just an alias.

    return 0;
}