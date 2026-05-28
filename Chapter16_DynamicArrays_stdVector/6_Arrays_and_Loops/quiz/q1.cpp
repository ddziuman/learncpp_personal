#include <iostream>
#include <vector>
#include <limits>
#include <optional>

template <typename T>
void printArray(const std::vector<T>& arr) {
    for (std::size_t i {0}; i < arr.size(); i++) {
        std::cout << arr[i] << "  ";
    }
    if (arr.size() == 0) {
        std::cout << "<empty array>";
    }
    std::cout << '\n';
}

template <typename T>
std::optional<std::size_t> findIndexByValue(const std::vector<T>& arr, const T& value) {
    for (std::size_t i {0}; i < arr.size(); i++) {
        if (arr[i] == value)
            return i;
    }
    return std::nullopt;
}

template <typename T>
T getValueBetween(const T& min, const T& max) {
    T input {};
    bool inputIgnored {};
    bool inputValid {};

    do {
        std::cout << "Please enter a valid value [" << min << ", " << max << "]\n";
        std::cin >> input;

        if (!std::cin) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            inputIgnored = true;
        }

        inputValid = !inputIgnored && (input >= min) && (input <= max);
        if (!inputValid) {
            std::cout << "Please, try again\n";
        }

    } while (!inputValid);
    
    return input;
}

int main() {
    std::vector arr { 4.4, 6.6, 7.7, 3.3, 8.8, 2.2, 1.1, 9.9, 7.0 };
    printArray(arr);
    
    double valueToSearch {getValueBetween<double>(1.0, 9.0)};
    std::optional<std::size_t> id {findIndexByValue(arr, valueToSearch)};
    if (id) {
        std::cout << "The number " << valueToSearch << " has index " << id.value() << '\n';
    } else {
        std::cout << "The number " << valueToSearch << " was not found\n";
    }

    return 0;
}