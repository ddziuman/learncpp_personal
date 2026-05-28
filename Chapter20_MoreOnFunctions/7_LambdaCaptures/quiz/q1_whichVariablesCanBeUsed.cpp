int i{};
static int j{};

int getValue()
{
  return 0;
}

int main()
{
  int a{};
  constexpr int b{};
  static int c{};
  static constexpr int d{};
  const int e{};
  const int f{ getValue() };
  static const int g{};
  static const int h{ getValue() };

  [](){
    // Try to use the variables without explicitly capturing them.
    a; // not captured
    b; // is accessible, because CONSTEXPR
    c; // is accessible, because has static storage duration
    d; // is accessible, because CONSTEXPR (and static storage duration)
    e; // is accessible, because 'const int with constexpr initializer' is implicitly treated as CONSTEXPR
    f; // is NOT captured, is 'const int', but with non-constexpr initializer (call to non-constexpr function 'getValue')
    g; // is accessible, because implicitly CONSTEXPR and has static storage duration
    h; // is accessible, because has static storage duration
    i; // is accessible, because has static storage duration (a global variable with external linkage)
    j; // is accessible, because has static storage duration (a global variable with internal linkage)
  }();

  return 0;
}