#include <utility> // for std::pair

struct Foo
{
    std::pair<int, int> p1{ 1, 2 }; // ok, template arguments explicitly specified
    std::pair p2{ 1, 2 };           // compile error, CTAD can't be used in this context.
                        // Reason: What if default member initializer conflicts with explicit initializer list types?
                        // Default member initializer is not OBJECTIVE to how Foo is going to be actually initialized
};

int main()
{
    std::pair p3{ 1, 2 };           // ok, CTAD can be used here
    return 0;
}