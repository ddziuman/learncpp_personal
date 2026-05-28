#include <iostream>
#include <string>

// returns a lambda
// notice: 'makeWalrus' accepts a reference to object, it doesn't know anything about its lifetime: it COULD potentially be a const lvalue reference to temporary 'std::string'
// moreover: if 'makeWalrus' accepted 'name' BY VALUE, that it would be an obvious dangling captured reference, 
// because 'name' is destroyed by the end of 'makeWalrus'
auto makeWalrus(const std::string& name)
{
  // Capture name by reference and return the lambda.
  return [&]() {
    std::cout << "I am a walrus, my name is " << name << '\n'; // (potential UB cause of dangling captured reference)
  };
}

int main()
{
  // Create a new walrus whose name is Roofus.
  // sayName is the lambda returned by makeWalrus.
  // notice: 'Walrus' is indeed just going to be a temporary 'std::string' object, and is DESTROYED by the end of the full expression.
  auto sayName{ makeWalrus("Roofus") };

  // Call the lambda function that makeWalrus returned.
  sayName(); // actual UB (that even might seem like a normal behaviour after compilation)

  // SUMMARY: Be extra careful: the objects CAPTURED BY REFERENCE must always outlive the lambda!
  
  return 0;
}