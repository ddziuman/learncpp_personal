int main() {
    int primes1[5] {2, 3, 5, 7, 11}; // explicitly specifying the TYPE info (required) and constexpr LENGTH

    int primes2[] {2, 3, 5, 7, 11}; // explicitly specifying the TYPE info (required) and deducing the length, based on initializer list

    return 0;
}