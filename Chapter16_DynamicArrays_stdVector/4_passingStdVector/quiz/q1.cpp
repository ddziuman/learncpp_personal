#include <vector>
#include <iostream>

// I suppose -pedantic-errors and -Wsign-conversion are ENABLED
// -pedantic-errors is to disable compiler extensions that might allow narrowing conversion
// -Wsign-conversion is to actually SHOW aggresive warnings whenever narrowing conversion of signed/unsigned is happening

template <typename T>
void printElement(const std::vector<T>& vec, std::size_t id) {
    if (id >= vec.size()) {
        std::cout << "[ERROR]: couldn't print, 'id' is out of bounds.\n";
    } else {
        std::cout << "[INFO]: the element has value " << vec[id] << '\n';
    }
}

int main() {
    std::vector v1 { 0, 1, 2, 3, 4 };
    printElement(v1, 2); // no warning
    printElement(v1, 5); // no warning

    std::vector v2 { 1.1, 2.2, 3.3 };
    printElement(v2, 0); // no warning
    printElement(v2, -1); // intentionally leaving here a warning (with -pedantic-errors and -Wsign-conversion enabled)

    int testId {-5};
    printElement(v2, testId); // intentionally leaving here a warning to demonstrate

    int normalId {4};
    printElement(v2, static_cast<std::size_t>(normalId)); // doing cast for non-constexpr signed

    unsigned int unsId {2};
    printElement(v2, unsId); // no warning

    return 0;
}