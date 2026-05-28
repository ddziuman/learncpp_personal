#include <iostream>
#include <vector>
#include <ranges>
#include <string>
#include <string_view>

template <typename T>
bool isValueInArray(const T& value, const std::vector<T>& arr) {
    bool isFound {};
    for (const auto& item : arr) { // there also is 'std::any_of' recommended to use, as a shorter version?
        if (item == value) {
            isFound = true;
            break;
        }
    }
    return isFound;
}

int main() {
    std::vector<std::string_view> names {"Alex", "Betty", "Caroline", "Dave", "Emily", "Fred", "Greg", "Holly"};

    std::cout << "Enter a name to search: ";
    std::string searchName {};
    std::cin >> searchName;

    if (isValueInArray<std::string_view>(searchName, names)) {
        std::cout << searchName << " was found.\n";
    } else {
        std::cout << searchName << " was not found.\n";
    }

    return 0;
}