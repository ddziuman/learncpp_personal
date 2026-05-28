#include <iostream>

int add(int a, int b) {
    return a + b;
}

int main() {
    int x {1};
    std::cout << add(++x, add(x, 1)) << '\n';
    // ++x or add(x,1) may evaluate first (order of evaluation unspecified)
    // ++x is causing side effect of chaning x, is unspecified sequencing important in this case?
    // yes, the operand add(x,1) uses x as argument, so it is UB (might be 'add(2, add(2,1))' or 'add(2, add(1, 1)))
    
    int y {1};
    y = (y = 2) && (++y == 2);
    // lets first use precedence to group arguments using our manual grouping tool '()':
    // y = ((y = 2) && ((++y) == 2))
        // 1. '=' defines order of operand evaluation R->L, so ((y = 2) && ((++y) == 2)) is evaluating first.
    // (y = 2) && ((++y) == 2)
        // 2. '&&' defines order of operand evaluation L->R, so (y = 2) is evaluating first.
    // y = 2
        // 3. 2 is evaluated and assigned to y (side effect), y = 2 is evaluated to 2.
        // is any unspecified sequencing happening here? No, because order of operand evaluation for '&&' is specified (L->R)
        // and therefore sequencing is also L->R, so before the next argument of '&&' starts evaluating, side effects ARE applied
        // (y equals 2)

    // is left '&&' operand true? Yes. Then continue to next operand
    // (++y) == 2
        // 4. '==' operator DOESN'T define order of operand evaluation, so either '2' or '++y' is evaluated
        // Suppose '++y' is evaluating first:
    // ++y
        // 5. '++' is incrementing y by 1 (side effect), ++y is evaluated to incremented y (in this case: 3)
        // is any unspecified sequencing happening here? Yes, because order of operand evaluation for '==' is unspecified.
        // is it important in this case? No, because another operand of '==' is not using 'y' which had side effect of updating
    // 3 == 2
        // evaluates to false
    // y = false
        // boolean 'false' is implicitly converted to integer 0, assigned to y. (side effect). y = 0 evaluates to 0.
        // is any unspecified sequencing happening here? No, because this is top-level subexpression (no more operators).
    
    std::cout << y << '\n'; // 0


    

    return 0;
}