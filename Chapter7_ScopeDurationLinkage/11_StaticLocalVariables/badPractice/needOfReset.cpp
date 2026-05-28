#include <iostream>

int getInteger();

int main()
{
  std::cout << "Addition\n";

  int a{ getInteger() };
  int b{ getInteger() };

  std::cout << a << " + " << b << " = " << (a + b) << '\n';

  std::cout << "Subtraction\n";
  // We would like for 'getInteger' to RESET before another math operation,
  // but we cannot reset it from outside in any way.

  // If 'static' local requires reset from outside, it's better to get rid of 'static' altogether and provide just a parameter

  int c{ getInteger() };
  int d{ getInteger() };

  std::cout << c << " - " << d << " = " << (c - d) << '\n';

  return 0;
}