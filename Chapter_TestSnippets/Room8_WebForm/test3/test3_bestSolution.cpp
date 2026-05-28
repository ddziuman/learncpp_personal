#include <iostream>
#include <vector>

int main() {
    std::vector<int> v = {5, 3, 10, 3, 12, 4, 5, 20};

    auto write_it = v.begin(); // we need an iterator to write meaningful data at the data cells
    for (auto it = v.begin(); it != v.end(); ++it) { // we need an iterator to go through each element
        if (*it <= 9) {
            *write_it = *it;
            write_it++;
        }
    }
    v.erase(write_it, v.end());

    for (const auto& elem: v) {
        std::cout << elem << '\n';
    }

    return 0;
}