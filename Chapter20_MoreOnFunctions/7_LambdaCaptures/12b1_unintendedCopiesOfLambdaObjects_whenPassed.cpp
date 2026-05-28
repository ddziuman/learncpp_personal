#include <iostream>
#include <functional>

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

    // a new temporary 'std::function<void()>' is created to reference and lambda is copied inside
    myInvoke(count); // 1

    // a new temporary 'std::function<void()>' is created to reference and lambda is copied inside
    myInvoke(count); // 1

    // a new temporary 'std::function<void()>' is created to reference and lambda is copied inside
    myInvoke(count); // 1

    // In general, during this program there were 4 identical instances of the lambda, 3 of which were owned by 'std::function'

    return 0;
}