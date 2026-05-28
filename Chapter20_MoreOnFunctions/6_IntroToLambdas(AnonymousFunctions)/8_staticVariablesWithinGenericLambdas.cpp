#include <algorithm>
#include <array>
#include <iostream>
#include <string_view>
#include <typeinfo>
#include <typeindex>
#include <type_traits>

int main()
{
  // Print a value and count how many times @print has been called.
  // Notice that 'callCount' would be unique static local variable, for each lambda type generated
  auto print {
    [](auto value) {
      static int callCount{ 0 };
      std::cout << callCount++ << ": " << value << '\n';
    }
  };
//   std::cout << typeid(print).name() << '\n';

  print("hello"); // 0: hello
  print("world"); // 1: world

  print(1); // 0: 1
  print(2); // 1: 2

  print("ding dong"); // 2: ding dong

  return 0;
}