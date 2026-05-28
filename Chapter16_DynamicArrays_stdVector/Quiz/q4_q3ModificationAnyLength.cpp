#include "../../Playground/Chapter_I/CinInput.h"

template <typename T>
std::optional<std::pair<std::size_t, std::size_t>> getMinMaxIndices(const std::vector<T>& arr) {
    if (arr.empty()) {
        return {};
    }

    std::pair<std::size_t, std::size_t> minMaxId {0, 0};
    std::size_t size {arr.size()};
    for (std::size_t i {1}; i < size; i++) {
        if (arr[i] < minMaxId.first) {
            minMaxId.first = i;
        }
        if (arr[i] > minMaxId.second) {
            minMaxId.second = i;
        }
    }
    return minMaxId;
}

template <typename T>
void printAboutMinMax(const std::vector<T>& arr) {
    std::cout << "With array (";
    for (const T& e : arr) {
        std::cout << " " << e;
    }
    std::cout << " ):\n";

    const std::optional<std::pair<std::size_t, std::size_t>> minMaxOptional {getMinMaxIndices(arr)};
    if (minMaxOptional) {
        const auto minMaxIds {minMaxOptional.value()};
        std::cout << "The min element has index " << minMaxIds.first << " and value " << arr[minMaxIds.first] << '\n';
        std::cout << "The max element has index " << minMaxIds.second << " and value " << arr[minMaxIds.second];
    } else {
        std::cout << "Array is empty (no min/max elements)";
    }
    std::cout << '\n';
}


int main() {
    const std::vector<int> arr {CinInput::getManyValues("Enter numbers to add (use -1 to stop): ", -1)};
    printAboutMinMax(arr);

    return 0;
}