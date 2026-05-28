#include <chrono>
#include <random>
#include <iostream>
#include <algorithm>

class Random
{
private:
    // Generates a seeded std::mt19937 and copies it into our global object
    static std::mt19937 generate();
    static inline std::mt19937 mt {generate()};

public:
    // Generate a random int between [min, max] (inclusive)
    static int get(int min, int max) { return std::uniform_int_distribution{min, max}(mt); }
};

inline std::mt19937 Random::generate()
{
    std::random_device rd{};

    // Create seed_seq with high-res clock and 7 random numbers from std::random_device
    std::seed_seq ss{
        static_cast<std::seed_seq::result_type>(std::chrono::steady_clock::now().time_since_epoch().count()),
            rd(), rd(), rd(), rd(), rd(), rd(), rd() };

    return std::mt19937{ ss };
}	
