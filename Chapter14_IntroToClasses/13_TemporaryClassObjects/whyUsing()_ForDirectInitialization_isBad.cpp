class Foo {
private:
    int m_x {};
    int m_y {};

public:
    Foo() = default;

    Foo(int x, int y)
        : m_x {x}, m_y {y}
    {}
};

int main() {
    // Parentheses () is the most overloaded thing in C++, it can be used for a lot
    // of different things, depending on what it groups, in what context used, what is inside, etc.
    // Despite '()' can be used for direct-initialization, it's recommended to stick to '{}'-list-initialization
    // to easen up the readability of code, and reduce '()' overloads:

    Foo (1, 2);         // direct-initialize temporary Foo object  [regular constructor]
    Foo();              // default-initialize temporary Foo object [default constructor]
    Foo bar();          // function 'bad' declaration [Foo bar{} would initialize a variable!]
    Foo(1);             // function-style casting [in this case, trying to invoke a constructor, as Foo {1}]
    Foo(zar);           // defines a default-initialized variable of type Foo (identical to 'Foo zar;')
    
    Foo* fnDecl();      // a function declaration, returning a pointer to Foo
    Foo (*fnPtr)();     // a function pointer to a function with no parameters, returning Foo object by value
    Foo (*fnDecl2());   // identical to 'Foo* fnDecl11();'

    return 0;
}