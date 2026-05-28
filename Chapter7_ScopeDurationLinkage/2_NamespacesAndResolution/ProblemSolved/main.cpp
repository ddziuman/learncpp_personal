#include <iostream>

// When forward-declaring an identifier within a namespace, we explicitly specify it:
namespace Foo {
    void doSomething(int a, int b);
}

void Foo::doSomething(int a, int b); // ... or like this:

int main() {
    Foo::doSomething(1, 2);

    return 0;
}