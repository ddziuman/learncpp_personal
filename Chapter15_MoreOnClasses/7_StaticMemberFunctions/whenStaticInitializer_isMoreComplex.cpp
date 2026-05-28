#include <iostream>

struct Chars
{
    char first{};
    char second{};
    char third{};
    char fourth{};
    char fifth{};
};

class MyClass
{
private:
    static Chars generate() // function created specifically for initializing static data member within MyClass
                            // if it is the same for multiple such classes, it could also be defined as part of 'Chars' class
    {
        Chars c{}; // create an object
        c.first = 'a'; // fill it with values however you like (any complex logic can be there:)
        if (true) {}
        if (true) {}
        c.second = 'e';
        c.third = 'i';
        c.fourth = 'o';
        while (true) {break;}
        c.fifth = 'u';
        test();
        return c; // return the object
    }

    static void test() {}

public:
    // btw, 'Chars' still remains aggregate type, because copy-constructor is implicitly default
	static inline Chars s_mychars { generate() }; // copy the returned object into s_mychars
    



    // Interensting distinction between static and non-static member initializers:
    static inline int s_id {s_getId()};
    static int s_getId() { return 10; }

    int id {getId()};
    int getId() { return 10; }

    // while for functions they still can see ahead as non-static functions:
    static void s_printBefore() { s_printAfter(); std::cout << "(static) before\n\n"; }
    static void s_printAfter() { std::cout << "(static) after\n\n"; }

    void printBefore() { printAfter(); std::cout << "(non-static) before\n\n"; }
    void printAfter() { std::cout << "(non-static) after\n\n"; }

    // In my opinion, this is because static objects have to be initialized at the beginning of the program,
    // and if the compiler sees ACTUAL DEFINITION, then it would require to see already see all names, and not
    // deferable, as for non-static member initializers, that are not "actually" initializers, but just default ones,
    // deferrable to parse.
};

int main()
{
    std::cout << MyClass::s_mychars.third; // print i

    return 0;
}