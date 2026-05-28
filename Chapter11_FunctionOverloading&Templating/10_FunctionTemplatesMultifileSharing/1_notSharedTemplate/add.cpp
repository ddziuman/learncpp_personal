
// Function template here.
//  When independently compiling 'add.cpp', 
//  the compiler won't instantiate anything from here, because it is not used

template <typename T>
T addOne(T x) {
    return x + 1;
}