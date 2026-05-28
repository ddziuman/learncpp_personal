#include <array>
#include <string>
#include <algorithm>
#include <iostream>

struct Student {
    std::string name {};
    int score {};
};

int main() {
    std::array<Student, 8> arr {{
        {"Albert", 3},
        {"Ben", 5},
        {"Christine", 2},
        {"Dan", 8},
        {"Enchilada", 4},
        {"Francis", 1},
        {"Greg", 3},
        {"Hagrid", 5}
    }};

    auto maxScoreSt {std::max_element(arr.begin(), arr.end(), [](const Student& a, const Student& b) {
        return a.score < b.score; // should return 'true' if a is less than b, 'false' if a is greater than b (comparison lambda needed to find max element)
    })};

    if (maxScoreSt != arr.end()) { // (check for when array is empty)
        std::cout << maxScoreSt->name << " is the best student by score!\n";
    }

    return 0;
}