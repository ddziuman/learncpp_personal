#include <string>
#include <iostream>
#include <algorithm>


int main() {
    std::cout << "How many names would you like to enter? ";
    int namesCount {};
    std::cin >> namesCount;
    if (!std::cin || namesCount < 1) return 1;


    auto* names {new std::string[namesCount]};
    for (int i {0}; i < namesCount; i++) {
        std::cout << "Enter name #" << i + 1 << ": ";
        std::getline(std::cin >> std::ws, names[static_cast<std::size_t>(i)]);
    } 

    std::sort(names, names + namesCount);
    std::cout << "Here is your sorted list:\n";
    for (int i {0}; i < namesCount; i++) {
        std::cout << "Name #" << i + 1 << ": " << names[i] << '\n';
    }

    delete[] names;
    names = nullptr; // although goes out of scope immediately, it is a good practice to get rid of dangling pointers
    
    return 0;
}