#include <iostream>

void print() {
    std::cout << "I'm printing from global scope\n";
}

// Standard way of having inner namespaces (nesting them, prior to C++17)
namespace A {
    void print() {
        ::print();
        std::cout << "I'm printing from A scope\n";
    }

    namespace B {
        void print() {
            ::print();
            A::print();
            std::cout << "I'm printing from A->B scope\n";
        }

        namespace C {
            void print() {
                ::print();
                A::print();
                B::print();
                std::cout << "I'm printing from A->B->C scope\n";
            }

            void closestPrint() {
                print(); // A::B::C::print is chosen by compiler
            }
        }
    }
}

// Another way of having inner namespaces: (C++17)
namespace A::B::C {
    int calculate(int a, int b) {
        return a + b;
    }
}

int main() {

    print(); // looking for the closest 'print' -- 'print' from global scope is chosen  by compiler
    std::cout << '\n';
    A::print(); 
    std::cout << '\n';
    A::B::print(); 
    std::cout << '\n';
    A::B::C::print();

    // 'closestPrint' identifier is A::B::C, but from within 'print()' is looking for closest 'print' -- from A::B::C acoordingly
    A::B::C::closestPrint(); 

    std::cout << A::B::C::calculate(1, 2);

    return 0;
}