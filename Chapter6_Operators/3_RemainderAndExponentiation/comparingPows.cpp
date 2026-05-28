#include <cmath>    // floating-point pow
#include <cstdint>  // 'int64_t' for integer pow
#include <cassert>  // 'assert' for integer pow
#include <limits>   // 'int64_t' numeric limits for integer pow 
#include <iostream>
#include <string>

constexpr bool isOdd(int num) {
    return num & 1;
}

// function from learncpp.com, I haven't tested much because unsafe
// integer pow via squaring algorithm (no checks for overflow)
constexpr std::int64_t powIntSimple(std::int64_t base, int exp) {
    assert(exp >= 0);

    if (base == 0) {
        return exp == 0 ? 1 : 0;
    }

    int64_t result {1};
    while (exp > 0) {
        if (isOdd(exp)) {
            result *= base;
        }
        exp /= 2;
        base *= base;
    }

    return result;
}

// integer pow via squaring algorithm (overflow will return +-max type value)
// my custom, i guess more 'precise' variant
constexpr std::int64_t powIntSafeRewrite(std::int64_t base, int exp) {
    assert(exp >= 0);

    if (exp == 0) {
        return 1;
    }
    if (exp == 1) {
        return base;
    }
    if (base == 0) {
        return 0;
    }

    bool negativeResult {(base < 0) && (isOdd(exp))};
    constexpr int64_t maxResult = std::numeric_limits<int64_t>::max();
    constexpr int64_t minResult = std::numeric_limits<int64_t>::min();
    // We can work with 'base' values as if they are always > 0
    // But what to do with type edge cases? When base = TYPE_MIN which is de facto -(TYPE_MAX + 1)
    // If edge case occurs right at start, we need to process it right away.
    // If edge case may occur later, we can pre-detect it, by using comparison operators
    if (base == minResult)
        return negativeResult ? minResult : maxResult;
    // From now on 'base' values are symmetric on both sides [-9223372036854775807 to 9223372036854775807]

    int64_t acumResult {1};
    // Final result is going to be multiplied by sign multiplier to determine sign.
    // From now on we are working with 'base' as if it was always > 0, due to this sign multiplier ('normalize' base)
    int signMultiplier = base < 0 ? powIntSafeRewrite(-1, exp % 2) : 1;
    base = base < 0 ? (-base) : base;
    
    while (exp > 0) {
        if (isOdd(exp)) {
            if (acumResult > maxResult / base) {
                return negativeResult ? minResult : maxResult;
            }
            acumResult *= base;
        }

        exp /= 2;
        if (exp <= 0) {
            break;
        }

        if (base > maxResult / base) {
            return negativeResult ? minResult : maxResult;
        }
        base *= base;
    }
    return signMultiplier * acumResult;
}

// function from learncpp.com:
constexpr std::int64_t powint_safe(std::int64_t base, int exp)
{
    assert(exp >= 0 && "powint_safe: exp parameter has negative value");

    // Handle 0 case
    if (base == 0)
        return (exp == 0) ? 1 : 0;

    std::int64_t result { 1 };

    // To make the range checks easier, we'll ensure base is positive
    // We'll flip the result at the end if needed
    bool negativeResult{ false };

    if (base < 0)
    {
        base = -base;
        negativeResult = (exp & 1);
    }

    while (exp > 0)
    {
        if (exp & 1) // if exp is odd
        {
            // Check if result will overflow when multiplied by base
            if (result > std::numeric_limits<std::int64_t>::max() / base)
            {
                std::cerr << "powint_safe(): result overflowed\n";
                return std::numeric_limits<std::int64_t>::max();
            }

            result *= base;
        }

        exp /= 2;

        // If we're done, get out here
        if (exp <= 0)
            break;

        // The following only needs to execute if we're going to iterate again

        // Check if base will overflow when multiplied by base
        if (base > std::numeric_limits<std::int64_t>::max() / base)
        {
            std::cerr << "powint_safe(): base overflowed\n";
            return std::numeric_limits<std::int64_t>::max();
        }

        base *= base;
    }

    if (negativeResult)
        return -result;

    return result;
}

int main() {
    double a {std::pow(5.0, 4.0)};
    std::int64_t b {powIntSimple(5, 4)};

    // case 1: base > 0;  exp > 0;  exp % 2 = 0 (even);  (exp/2) % 2 = 0 (even)
    // (no overflow)
    std::int64_t case1_simple_custom {powIntSafeRewrite(5, 4)};
    std::int64_t case1_simple_learncpp {powint_safe(5, 4)};
    // (overflow): 
    std::int64_t case1_overflow_custom {powIntSafeRewrite(34223, 44)};
    std::int64_t case1_overflow_learncpp {powint_safe(34223, 44)};

    // case 2: base > 0;  exp > 0;  exp % 2 = 0 (even);  (exp/2) % 2 = 1 (odd)
    // (no overflow):
    std::int64_t case2_simple_custom {powIntSafeRewrite(5, 6)};
    std::int64_t case2_simple_learncpp {powint_safe(5, 6)};
    // (overflow): 
    std::int64_t case2_overflow_custom {powIntSafeRewrite(34223, 46)};
    std::int64_t case2_overflow_learncpp {powint_safe(34223, 46)};


    // case 3: base > 0;  exp > 0;  exp % 2 = 1 (odd)
    // (no overflow):
    std::int64_t case3_simple_custom {powIntSafeRewrite(5, 5)};
    std::int64_t case3_simple_learncpp {powint_safe(5, 5)};
    // (overflow):
    std::int64_t case3_overflow_custom {powIntSafeRewrite(34223, 45)};
    std::int64_t case3_overflow_learncpp {powint_safe(34223, 45)};

    // case 4: base < 0;  exp > 0;  exp % 2 = 0 (even);  (exp/2) % 2 = 0 (even)
    // (no overflow):
    std::int64_t case4_simple_custom {powIntSafeRewrite(-5, 4)};
    std::int64_t case4_simple_learncpp {powint_safe(-5, 4)};
    // (overflow):
    std::int64_t case4_overflow_custom {powIntSafeRewrite(-34223, 44)};
    std::int64_t case4_overflow_learncpp {powint_safe(-34223, 44)};


    // case 5: base < 0;  exp > 0;  exp % 2 = 0 (even);  (exp/2) % 2 = 1 (odd)
    // (no overflow):
    std::int64_t case5_simple_custom {powIntSafeRewrite(-5, 6)};
    std::int64_t case5_simple_learncpp {powint_safe(-5, 6)};
    // (overflow):
    std::int64_t case5_overflow_custom {powIntSafeRewrite(-34223, 46)};
    std::int64_t case5_overflow_learncpp {powint_safe(-34223, 46)};


    // case 6: base < 0;  exp > 0;  exp % 2 = 1 (odd)
    // (no overflow):
    std::int64_t case6_simple_custom {powIntSafeRewrite(-5, 5)};
    std::int64_t case6_simple_learncpp {powint_safe(-5, 5)};
    // (overflow):
    std::int64_t case6_overflow_custom {powIntSafeRewrite(-34223, 45)};
    std::int64_t case6_overflow_learncpp {powint_safe(-34223, 45)};

    std::cout << "max(int64_t) = " << std::numeric_limits<int64_t>::max() << '\n';
    std::cout << "min(int64_t) = " << std::numeric_limits<int64_t>::min() << '\n';
    std::cout << "a (std::pow) = " << a << '\n';
    std::cout << "b (powIntSimple) = " << b << "\n\n\n";
    std::cout << "<<powIntSafe testing>>\n";

    std::cout << "case1_simple_custom = " << case1_simple_custom << '\n';
    std::cout << "case1_simple_learncpp = " << case1_simple_learncpp << '\n';
    std::cout << "case1_overflow_custom = " << case1_overflow_custom << '\n';
    std::cout << "case1_overflow_learncpp = " << case1_overflow_learncpp << '\n';

    std::cout << "case2_simple_custom = " << case2_simple_custom << '\n';
    std::cout << "case2_simple_learncpp = " << case2_simple_learncpp << '\n';
    std::cout << "case2_overflow_custom = " << case2_overflow_custom << '\n';
    std::cout << "case2_overflow_learncpp = " << case2_overflow_learncpp << '\n';
    
    std::cout << "case3_simple_custom = " << case3_simple_custom << '\n';
    std::cout << "case3_simple_learncpp = " << case3_simple_learncpp << '\n';
    std::cout << "case3_overflow_custom = " << case3_overflow_custom << '\n';
    std::cout << "case3_overflow_learncpp = " << case3_overflow_learncpp << '\n';

    std::cout << "case4_simple_custom = " << case4_simple_custom << '\n';
    std::cout << "case4_simple_learncpp = " << case4_simple_learncpp << '\n';
    std::cout << "case4_overflow_custom = " << case4_overflow_custom << '\n';
    std::cout << "case4_overflow_learncpp = " << case4_overflow_learncpp << '\n';

    std::cout << "case5_simple_custom = " << case5_simple_custom << '\n';
    std::cout << "case5_simple_learncpp = " << case5_simple_learncpp << '\n';
    std::cout << "case5_overflow_custom = " << case5_overflow_custom << '\n';
    std::cout << "case5_overflow_learncpp = " << case5_overflow_learncpp << '\n';

    std::cout << "case6_simple_custom = " << case6_simple_custom << '\n';
    std::cout << "case6_simple_learncpp = " << case6_simple_learncpp << '\n';
    std::cout << "case6_overflow_custom = " << case6_overflow_custom << '\n';
    std::cout << "case6_overflow_learncpp = " << case6_overflow_learncpp << '\n';

    std::int64_t testLowest {std::numeric_limits<int64_t>::min()};
    std::cout << "lowest_possible_to_positive (custom) = " << powIntSafeRewrite(testLowest, 2) << '\n';
    std::cout << "lowest_possible_to_positive (learncpp) = " << powint_safe(testLowest, 2) << '\n';
    std::cout << "lowest_possible_to_negative (custom) = " << powIntSafeRewrite(testLowest, 3) << '\n';
    std::cout << "lowest_possible_to_negative (learncpp) = " << powint_safe(testLowest, 3) << '\n';
    std::cout << "lowest_possible_to_zero (custom) = " << powIntSafeRewrite(testLowest, 0) << '\n';
    std::cout << "lowest_possible_to_zero (learncpp) = " << powint_safe(testLowest, 0) << '\n'; // UB / crash?

    return 0;
}