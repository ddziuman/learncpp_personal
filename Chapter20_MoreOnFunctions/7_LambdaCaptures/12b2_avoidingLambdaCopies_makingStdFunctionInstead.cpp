#include <iostream>
#include <functional>

void myInvoke(const std::function<void()>& fn)
{
    fn();
}

int main()
{
    int i {0};

    // Increments and prints its local copy of @i.
    std::function<void()> count { [i]() mutable { // lambda object stored in a std::function
      std::cout << ++i << '\n';
    }};

    myInvoke(count); // doesn't create copy or any temporaries here
    myInvoke(count); // doesn't create copy or any temporaries here
    myInvoke(count); // doesn't create copy or any temporaries here

    return 0;
}