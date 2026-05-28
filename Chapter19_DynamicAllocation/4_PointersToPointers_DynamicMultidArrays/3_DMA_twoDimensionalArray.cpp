#include <iostream>
int main() {
    int arrMultiFixed[10][5] {}; // fixed-size automatic storage c-style array


    // Defining and initializing:
    int** arrMultiDynam {new int*[10]}; // a dynamic array of int pointers ("rows")
    for (int count {0}; count < 10; count++) {
        arrMultiDynam[count] = new int[5] {}; // a dynamic array of ints ("columns") 
        // [doesn't have to be RECTANGULAR, each subarray can contain arbitrary number of elements]
    }

    std::cout << arrMultiDynam[0] << "  " << arrMultiDynam[1] << "  " << arrMultiDynam[2] << '\n';

    // std::cout << arrMultiDynam[3][2] << '\n';

    // Deleting (deallocating columns first, then rows):
    for (int count {0}; count < 10; count++) {
        delete[] arrMultiDynam[count];
    }
    delete[] arrMultiDynam;



    // There's also another way to define multidimensional dynamic arrays (it is "clunkier to read" but easier to write,
    // if the rightmost (actual  elements) size is CONSTEXPR, meaning the multi-dimensional structure is always RECTANGULAR):
    int x {10}; 
    int (*array)[5] { new int[x][5] }; // the element type information is "int...[5]", the [x] is marking that we want an C-style-ARRAY of these elements

    // Explanation of what "T (*arr)[<constexpr>]" is -- a pointer-to-array-of-N elements of type T:
    int actualArr[10] {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int (*ptrToArr)[10] {&actualArr};
    std::cout << "first element (implicit decayed pointer arith): " << &actualArr[0] << " pointer-to-arr: " << ptrToArr << '\n';

    // Explanation of what "new int[x][5] is: "
    // new -- returns a pointer to dynamically allocated piece of memory given the type info is provided
    // 'int' and '[5]' -- the type info about what is requested as ELEMENT TYPE of array (it's actually an array of 5 ints, size in ELEMENT type has to be constexpr)
    // [x] in between -- we want an ARRAY of ELEMENTS (arrays of 5 ints), size in top-level ARRAY type can be runtime-defined


    // The most accurate and direct approach to handle multi-dimensional array is FLATTENED array, with
    // indices being calculated in some kind of 2-dimensional view. (like std::mdspan)
    // C:\2025\Learncpp.com\Chapter17_Fixed-sizeArrays_stdArray&C-styleArray\13_MultidimensionalStdArray\5_flattened2dArrayView_implementation.cpp

    return 0;
}