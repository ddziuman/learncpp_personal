#include <iostream>
#include <string>
#include <string_view>

std::string getPersonName(unsigned int id) {
    std::cout << "Enter the name of person #" << id << ": ";
    std::string name {};
    std::getline(std::cin >> std::ws, name);
    return name;
}

int getPersonAge(std::string_view name) {
    std::cout << "Enter the age of " << name << ": ";
    int age {};
    std::cin >> age;
    return age;
}

void printFormattedOlderResult(std::string_view name1, int age1, std::string_view name2, int age2) {
    std::cout << name1 << " (age " << age1 << ") is older than " << name2 << " (age " << age2 << ").\n";
}

int main() {
    const std::string name1 {getPersonName(1)};
    const int age1 {getPersonAge(name1)};

    const std::string name2 {getPersonName(2)};
    const int age2 {getPersonAge(name2)};
    
    if (age1 > age2)
        printFormattedOlderResult(name1, age1, name2, age2);
    else
        printFormattedOlderResult(name2, age2, name1, age1);
    
    return 0;
}