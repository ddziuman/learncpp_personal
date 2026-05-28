#include <iostream>
// 1) Creating cross-platform fixed-sized types (implemented in standard)
#ifdef INT_2_BYTES
using int8_t = char;
using int16_t = int;
using int32_t = long;
#else
using int8_t = char;
using int16_t = short;
using int32_t = int;
#endif

#include <cstdint> // standard fixed-width types (topic 4.6)
#include <string>  // std::string
#include <vector>  // std::vector
#include <utility> // std::pair
#include <string_view>

// 2) Aliasing complex types for quick readability / understandability
using VecPairSI = std::vector<std::pair<std::string, int>>;
bool hasDuplicates(VecPairSI pairlist) {
    // ...
    return false;
}

// 3) Document value semantic meaning, especialy good when same meaning is spread across a file/module.
using TestScore = int;
TestScore gradeTest() {
    // ...
    return 0;
}

// 4) Aliasing to make things easy-modifiable
// using StudentId = short; OLD VERSION
using StudentId = int; // NEW VERSION

StudentId getStudentIdByName(std::string_view name) {
    // ...
    return -1;
}

int main() {
    

    return 0;
}