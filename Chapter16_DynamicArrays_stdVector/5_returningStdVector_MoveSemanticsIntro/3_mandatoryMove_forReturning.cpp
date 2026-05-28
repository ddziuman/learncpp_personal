#include <iostream>
#include <vector>

std::vector<int> doSomething(std::vector<int> v2)
{
    std::vector v3 { v2[0] + v2[0] }; // 3 -- construct value to be returned to caller
    return v3; // 4 -- actually return value
}

int main()
{
    std::vector v1 { 5 }; // 1 -- construct value to be passed to function
    std::cout << doSomething(v1)[0] << '\n'; // 2 -- actually pass value

    std::cout << v1[0] << '\n';

    // 1 -- can't be optimized, it's just a regular owning vector initialization
    // 2 -- 'v2' is initialized using copy semantics  --> copy constructor with lvalue argument 'v1'
    //      Can we pass 'v1' by const reference/address? Yes -- works with both lvalues and rvalues, and avoids copying/moving
    //      Can the copy/move be elided? No, there's no redundant copies or moves
    //      Can out parameter be used? No, we need the 'v1' to get in function, not get value from it
    //      Can move semantics be applied? No, moving 'v1' data to 'v2' means 'v1' becomes empty. 'v1' is lvalue!
    // 3 -- can't be optimized, it's just a regular owning vector initialization
    // 4 -- 'v3' is returned by value back, initializing vector temporary as result of 'doSomething()' call
    //      Can we return by reference/address? No, 'v3' is local variable and doing so would result in dangling reference/pointer
    //      Can the copy/move be elided? Yes, but NOT GUARANTEED. NRVO might be applied here or not, for 'v3' to be initialized in the caller (main) directly
    //      Can out parameter be used? Yes, but this unnecessarily leads to ugly call semantics, doesn't work for objects that
    // don't support assignment [for example, their data is completely private], and non-const lvalue references won't support rvalue arguments, so
    // it's hard to facilitate both rvalue and lvalue arguments
    //      Can move semantics be applied? [In case of no NRVO], Yes, vector is move-capable type, and therefore
    //      when retuned by value, it's going to be moving ownership of data in 'v3' to the temporary in main(),
    //      avoiding copy semantics. This is 100% guaranteed for returns, instead of copy semantics.

    // Therefore, the "optimization fallback route" is something like this:
    // a) Copy/move elisions ---> b) Move semantics (if any) --> c) Copy semantics --> (Compilation error)

    return 0;
}