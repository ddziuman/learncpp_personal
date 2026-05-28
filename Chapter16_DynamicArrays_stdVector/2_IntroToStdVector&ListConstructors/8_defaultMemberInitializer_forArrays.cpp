#include <vector>

class Storage {
    std::vector<int> data_attempt(8); // compile error: direct initialization is not possible for DMIs

    std::vector<int> data {std::vector<int>(8)}; // OK, vector copy is most likely going to be elided anyway
};