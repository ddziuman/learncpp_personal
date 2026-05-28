#include <iostream>
#include <string>

void print(int x, int y = 4, int z = 10)
{
    std::cout << "x: " << x << '\n';
    std::cout << "y: " << y << '\n';
    std::cout << "z: " << z << "\n\n";
}

int rollDice(int sides = 6) {
    return -1;
}

void openLogFile(std::string filename = "default.log");

int main()
{
    print(1, 2); // y will use user-supplied argument 2
    print(3);    // y will use default argument 4, as if we had called print(3, 4)

    return 0;
}