#include <iostream>

void doB()
{
    std::cout << "Executing doB()\n";
}

void doA()
{
    std::cout << "Executing doA()\n";

    doB();
    doB();
}

int main()
{
    std::cout << "Starting main()\n";
    doA();
    std::cout << "Ending main()\n";

    return 0;
}