#include <iostream>
#include <functional> // includes std::reference_wrapper and std::ref

void myInvoke(const std::function<void()>& fn)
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

    // std::ref(count) ensures count is treated like a reference: even if 'std::function' gets instantiated, it's going
    // to refer the lambda object VIA A REFERENCE (through the 'reference_wrapper')
    // [it is assuming that 'std::function' can be instantiated through a 'std::reference_wrapper' - it can]

    // thus, anything that tries to copy count will actually copy the reference_wrapper
    // ensuring that only one count exists
    auto countRefWrapper {std::ref(count)};
    myInvoke(countRefWrapper);
    myInvoke(countRefWrapper);
    myInvoke(countRefWrapper);

    return 0;
}