#include <iostream>
#include "foo.h"
#include "goo.h"

int main() {
    Foo::identifierA();
    Foo::identifierB();
    Foo::identifierC();

    Goo::identifierA();
    Goo::identifierB();
    Goo::identifierC();

    return 0;
}