#include <cstdint>

int main() {
    std::int_least16_t a = -12;
    std::uint_least32_t b = 23;

    // (!) the most dangerous, because not actually fixed

    // Use these carefully, when:
    // 1. Target system is exotic (specific embedded, legacy systems)
    // 2. Memory preservation is more important than performance, and the
    //    lower size limit is defined  (actual memory range MAY BE WIDER)
}