#include <iostream>

class Simple
{
private:
    int m_nID{};

public:
    Simple(int nID)
        : m_nID{ nID }
    {
        std::cout << "Constructing Simple " << nID << '\n';
    }

    ~Simple()
    {
        std::cout << "Destructing Simple" << m_nID << '\n';
    }

    int getID() { return m_nID; }
};


// For automatic storage it goes like this: allocation (before block) --> initialization (constructor, at point of declaration) --> destructor (after the block) --> deallocation
// For dynamic storage it goes like this: allocation (at new expression) --> initialization (constructor) --> destructor (at delete expression / end of program) --> deallocation (at delete after destructor / end of program)

int main()
{
    std::cout << "Start of main\n";
    // Allocate a Simple on the stack
    Simple simple{ 1 };
    std::cout << simple.getID() << '\n';

    // Allocate a Simple dynamically
    Simple* pSimple{ new Simple{ 2 } }; // Simple obejct has dynamic storage duration, whilst Simple* has automatic storage duration!

    std::cout << pSimple->getID() << '\n';

    // We allocated pSimple dynamically, so we have to delete it.
    delete pSimple;

    std::cout << "End of main (before return 0)\n";
    return 0;
} // simple goes out of scope here