int main()
{
    int a { 5 }; // 1a -- no conversion
    int b { 'a' }; // 1b -- numeric promotion 'char->int'
    int c { 5.4 }; // 1c -- narrowing conversion => compilation error
    int d { true }; // 1d -- numeric promotion 'bool->int'
    int e { static_cast<int>(5.4) }; // 1e -- explicitly casted narrowing conversion 'double->int'

    double f { 5.0f }; // 1f -- numeric promotion 'float->double'
    double g { 5 }; // 1g -- numeric conversion 'int->double'

    // Extra credit section
    long h { 5 }; // 1h -- numeric conversion 'int->long' (although redundant if 4bytes-4bytes -- still hapenns)

    float i { f }; // 1i -- narrowing conversion => compilation error (in range, but not constexpr)
    float j { 5.0 }; // 1j -- implicit narrowing conversion, no error (in range + 5.0 is constexpr)

}