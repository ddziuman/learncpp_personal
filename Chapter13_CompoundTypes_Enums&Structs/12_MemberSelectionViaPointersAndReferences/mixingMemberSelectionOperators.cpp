#include <iostream>
#include <string>

struct Paw
{
    int claws{};
};

struct Animal
{
    std::string name{};
    Paw paw{};
};

int main()
{
    Animal puma{ "Puma", { 5 } };

    Animal* ptr{ &puma };

    // ptr is a pointer, use ->
    // paw is not a pointer, use .
    // Both '->' MSFP and '.' MS operators have the same precedence and are evaluated left->right
    // [so practically, () are used only to make it more readable]

    std::cout << (ptr->paw).claws << '\n'; // more readable
    std::cout << ptr->paw.claws << '\n'; // identical

    return 0;
}