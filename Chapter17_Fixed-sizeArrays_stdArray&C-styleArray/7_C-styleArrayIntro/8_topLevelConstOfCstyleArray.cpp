#include <iterator>


int main() {
    int arr1[] {2, 3, 4, 5};
    arr1 = {6, 7, 8, 9}; // C-style arrays are non-modifiable lvalues. They always have top-level 'const', like references

    int arr2[] {6, 7, 8, 9};
    std::copy(std::begin(arr1), std::end(arr1), std::begin(arr2)); // workaround: use iterator function 'std::copy'

    // Overall, if we need to assign new initializer-list-like set of values for C-style array,
    // then it'd be better for us to use 'std::vector' instead

    return 0;
}