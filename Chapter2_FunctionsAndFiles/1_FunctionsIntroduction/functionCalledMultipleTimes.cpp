#include <iostream>

void doStuff()
{
    std::cout << "Has done something 1 time\n";
}

int main()
{
    std::cout << "Starting main()\n";
    doStuff();
    doStuff();
    doStuff();
    doStuff();
    doStuff();
    std::cout << "Ending main()\n";

    return 0;
}