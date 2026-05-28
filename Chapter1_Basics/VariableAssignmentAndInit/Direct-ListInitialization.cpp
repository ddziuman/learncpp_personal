int main() {
    int a {2}; // considered a modern uniform initialization standard

    // Because copy init. is not that efficient and can be confused with copy ASSIGNMENT,
    // and because direct init. can be confused with some function operations,
    // THIS way of initialization is considered a general, uniform, consistant one for most of the cases

    // ALSO:
    // * used to initialize objects with a list of values
    // * does not allow narrowing conversions, for example:
    int b {1.2}; // will be a compilation error
    int d = 1.2; // no error

    bool c {}; // a value initialization, a subtype of list-initialization  
    // Value Initialization IS Zero Initialization when the closest default value for a type is 0
}