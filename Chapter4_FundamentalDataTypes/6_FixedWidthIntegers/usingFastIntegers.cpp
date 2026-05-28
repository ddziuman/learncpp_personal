#include <cstdint>

int main() {
    std::int_fast32_t a = 32;
    std::uint_fast8_t b = 64;

    // (!) the most dangerous, because not actually fixed

    // Use these carefully, when
    // 1. Target system is exotic (specific embedded, legacy systems)
    // 2. Performance is more important than memory usage, and the
    //    lower size limit is defined (actual memory range MAY BE WIDER)

}