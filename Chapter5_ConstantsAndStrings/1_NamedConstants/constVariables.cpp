int main() {
    int a {5};
    const int b {5};
    int const c {5};

    // const int d; // a 'const' type requires initializer, compilation error

    a = 6; // allowed
    b = 6; // compilation error

    // Why generally 'const' variables are good thing?
    // 1. Avoiding accidental change
    // 2. Compiler optimizations
    // 3. Debugging is easier

    return 0;
}