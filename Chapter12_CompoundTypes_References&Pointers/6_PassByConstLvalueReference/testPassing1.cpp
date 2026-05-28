// Suppose we have:
#include <iostream>
struct Foo {
    Foo(const Foo&) { std::cout << "Copy\n";}
    Foo(Foo&&) { std::cout << "Move\n";}
    Foo(int) {
        std::cout << "Int\n";
    }
    ~Foo() { std::cout << "Destroy\n"; }
};

void Bar(Foo f) {
    
}

int main() {
    Bar(5);
}

// then is 'void Bar(Foo f) {}' called as 'Bar(5)' would be equivalent to:
void Bar() {
    Foo f {5}; // then only 1 Foo object is created, no copying, no temporaries, due to uniform initialization
               // idk how to show explicit int->Foo conversion with structs, haven't got to them yet
}

// or is it equivalent to:
void Bar() {
    Foo f = 5; // then I supposed, 1) 5 gets wrapped in a temporary, then 2) This temporary is copied to 'f', and thrown away.
}              // resulting in 2 Foo's getting created along the way


// ---SUMMARRY---: since C++17, these are all identical, compiler tries to MINIMIZE unnecessary temporary init, as much as possible

// check Discord TCCP cpp-help-text, date 02/12/2026 [English]