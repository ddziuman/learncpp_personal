// Foo is an 'expensive' user-defined type

void modifyFoo(Foo& inOut) {
    // modify already created object using 'inOut', based on its initial value
}

Foo createFoo(const Foo& in) {
    // Foo 'in' is still needed for its initial value, so it's passed
    Foo foo {in};
    // modify 'foo' [that's why we initialized a new 1 copy]
    return foo;
}

int main()
{
    // Using non-const reference for in-out parameter:
    Foo foo1 {};
    modifyFoo(foo1); // foo modified after this call, less obvious, but no copies

    // Using const reference for in parameter:
    Foo foo2 {};
    foo2 = createFoo(foo2); // possible 2 copy here, more obvious, but more copies [NRVO is not guaranteed]

    return 0;
}