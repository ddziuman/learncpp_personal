struct Foo
{
    int a{ };
    int b{ };
    int c{ };
};

int main()
{
    // [C++20]
    // Instead of 'exactly ordered' initializers, 'designated' initializers can be used to
    // skip initializiers of some in-middle data members AND to avoid problems with data member shift when adding new ones.
    // 'designated' initializers still require relative ordering of present initializers

    Foo f1{ .a{ 1 }, .c{ 3 } }; // ok: f1.a = 1, f1.b = 0 (value initialized), f1.c = 3; relative order preserved
    Foo f2{ .a = 1, .c = 3 };   // ok: f2.a = 1, f2.b = 0 (value initialized), f2.c = 3; relative order preserved
    Foo f3{ .b{ 2 }, .a{ 1 } }; // error: initialization order does not match order of declaration in struct

    return 0;

    // When adding a new member to an aggregate, 
    // it’s safest to add it to the bottom of the definition list so the initializers for other members don’t shift.
    // Following this rule of adding 'to the bottom' also allows NOT USING DESIGNATED INITIALIZERS as they are clanky
    // and bloaty to read.
}