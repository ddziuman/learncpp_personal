#include <iostream>

// we could also change the function signature to make it a function template, to accept lambda type by reference in the first place
// (no overhead, but may be harder to maintain)
// [works for both captureless lambdas and lambdas with captures]

void myInvoke(auto& fn) // we need non-const 'auto' here: lambda is mutable regarding its captures by value.
                        // (if lambda captured 'i' by reference, we could've gone with 'const auto&' here, because 'const' is not related to non-owned referenced objects within lambda object, it only affects the references, and the references themselves are already implicitly 'const')
{
    fn();
}

int main()
{
    int i{ 0 };

    // Increments and prints its local copy of @i.
    auto count{ [i]() mutable {
      std::cout << ++i << '\n';
    } };

    myInvoke(count);
    myInvoke(count);
    myInvoke(count);

    // Yes, 'mutable' lambdas are more error-prone and difficult to work with.
    // If you don't understand, read again about the mentioned topics, and also read again since '12a' file about lambda copies

    return 0;
}