#include <iostream>

int main() {
    int x{1}, y {1}, z {1}, w {1};

    y = x++ + x++;
    // this is UB, because '+' doesn't define order of operand evaluation --> sequencing of side effects from 'x++' unspecified
    // may result in y = 1 + 2 or y = 2 + 1 (or literally anything else done by compiler). "Practically" same, but still UB in C++ standard
    std::cout << y << '\n'; // 3

    x = 1, y = 1, z = 1, w = 1;
    z = (x = 3) + (++x);
    // this is UB, because '+' doesn't define order of operand evaluation --> sequencing of side effects from (x = 3) and (++x) is unspecified
    // therefore, it may first assign x = 3, then do ++x which is going to be 4, or first do ++x and only then do x = 3.
    // UB (3 + 4 = 7 or 3 + 2 = 5 or literally anything else done by compiler)
    std::cout << z << '\n';

    x = 1; y = 1; z = 1; w = 1;
    w = x + (x += 2);
    // this is UB, because '+' doesn't define order of operand evaluation --> sequencing of side effects from x += 2 is unspecified.
    // therefore, it may first evaluate x (left operand) to 1, then do x += 2 and increment x by 2 (evaluate 3),
    // or it may first do x += 2 (x equals 3, evaluates 3), and then evaluate x (left operand) to 3.
    // UB (1 + 3 = 4 or 3 + 3 = 6 or literally anything else done by compiler)
    std::cout << w << '\n';

    x = 1; y = 1; z = 1; w = 1;
    x = ++x + ++x;
    // this is UB, because '+' doesn't define order of operand evaluation --> sequencing of side effects from '++x' and '++x' is unspecified.
    // therefore, it may first evaluate left operand (increment x by 1, evaluates 2), then evaluate right operand (increment x by 1, evaluates 3),
    // or it may first do right operand (increment x by 1, evaluates 2), then evaluate left operand (increment x by 1, evaluates 3)
    // UB (2 + 3 = 5 or 3 + 2 = 5 or literally anything else done by compiler). "Pracitaclly" same, but still UB in C++ standard
    std::cout << x << '\n';

    x = 1; y = 1; z = 1; w = 1;
    x += ++x + --x;
    // this is UB, because '+' doesn't define order of operand evaluation --> sequencing of side effects from '++x' and '--x' is unspecified.
    // therefore, it may first evaluate left operand (increment x by 1, evaluates 2), then evaluate right operand (decrement x by 1, evaluates 1),
    // or it may first do right operand (decrement x by 1, evaluates 0), then evaluate left operand (increment x by 1, evaluates 1)
    // UB (2 + 1 = 3 or 0 + 1 = 1 or literally anything else done by compiler)
    std::cout << x << '\n';
    

    return 0;
}