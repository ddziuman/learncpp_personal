#include <array>
#include <iostream>

int main() {
    std::array letters {'h', 'e', 'l', 'l', 'o'};

    
    std::cout << "The length is " << letters.size() << '\n' 
              << letters[1] << letters.at(1) << std::get<1>(letters) << '\n';
    
    
    return 0;
}