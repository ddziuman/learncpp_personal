#include <array>
#include <vector>

int main() {
    std::array<int, 7> arr {}; // 7 is non-type template argument (which is 'constexpr'), to fixate the size in compile-time
    std::vector<int> vec {};

    
    return 0;
}