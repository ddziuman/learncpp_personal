#include <vector>

int main() {
    std::vector<int> v = {5, 3, 10, 3, 12, 4, 5, 20};

    for (auto it = v.begin(); it != v.end(); ++it) {
        if (*it > 9) {
            // Erasing vector elements here invalidates the iterator 'it' and all subsequent, including v.end(),
            // therefore we have to revalidate it each time
            it = v.erase(it, it + 1);
        }
    }

    // 1) Iterator invalidation
    // 2) Skipping an element after each erasement
    // 3) Inefficient way of doing it

    return 0;
}