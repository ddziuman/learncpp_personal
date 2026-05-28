// UNFINSIHED, NOT REPRESENTATIVE EXAMPLES! Idk how to properly do this :( 

#include <iostream>
#include <cmath> // std::abs()
#include <algorithm> // std::max()

// trivial solution
bool approxEqualAbs(double a, double b, double absEps) {
    return std::abs(a - b) <= absEps;
}

// suggested by Knuth, works in most cases, but breaks near 0
bool approxEqualRel(double a, double b, double relEps) {
    return std::abs(a - b) <= (std::max(std::abs(a), std::abs(b)) * relEps);
}

// 'all-rounder', combinational approach to resolve near 0 cases:
bool approxEqualAbsRel(double a, double b, double absEps, double relEps) {
    if (approxEqualAbs(a, b, absEps))
        return true;
    
    return approxEqualRel(a, b, relEps);
    
}

int main() {
    double epsilonFive {1e-5};
    double epsilonEight {1e-8};

    // normal magnitude ("разрядность")
    double okayA {0.3};
    double okayB {0.1 + 0.2};

    // 'too low' magnitude to be considered equal
    double tooLowA {0.0000000003};
    double tooLowB {0.0000000001 + 0.0000000002};

    // 'too large' magnitude to be considered not equal
    double tooGreatA {30000.000000003};
    double tooGreatB {30000.000000001 + 30000.000000002};
    
    // WARNING! Magnitude is not the difference of numbers, it is their 'scale'
    std::cout << std::boolalpha;
    std::cout << "(absolute) okay magnitude: " << approxEqualAbs(okayA, okayB, epsilonEight) << '\n'; // 'okay' magnitude
    std::cout << "(absolute) too large magnitude: " << approxEqualAbs(tooGreatA, tooGreatB, epsilonEight) << '\n'; // false?
    std::cout << "(absolute) too small magnitude: " << approxEqualAbs(tooLowA, tooLowB, epsilonEight) << '\n'; // too small

    std::cout << "(relative) okay magnitude: " << approxEqualRel(okayA, okayB, epsilonEight) << '\n';
    std::cout << "(relative) too large magnitude: " << approxEqualRel(tooGreatA, tooGreatB, epsilonEight) << '\n';
    std::cout << "(relative) too small magnitude: " << approxEqualRel(tooLowA, tooLowB, epsilonEight) << '\n'; // breaks near zero

    double arithErrorA {0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1};
    double pureA {1.0};
    std::cout << "(absolute) arithmetic error: " << approxEqualAbs(arithErrorA, pureA, epsilonEight) << '\n';
    std::cout << "(relative) arithmetic error: " << approxEqualRel(arithErrorA, pureA, epsilonEight) << '\n';

    return 0;
}