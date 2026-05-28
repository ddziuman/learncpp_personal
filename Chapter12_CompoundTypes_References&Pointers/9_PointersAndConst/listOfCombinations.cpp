#include <iostream>

int main() {
    int x {5};
    int y {10};
    const int z {-10};

    // So here are all 4 combinations of defining pointers:
    
    // 1) (non-const) pointer to (non-const) object
    int* xPtr1 {&x};        
    *xPtr1 = -5;            //  - object value modifiable
    xPtr1 = &y;             //  - pointer address modifiable
    xPtr1 = &z;             //  - cannot point to const object (risk of value change)

    
    // 2) (non-const) pointer to const object
    const int* xPtr2 {&x};
    *xPtr2 = -100;          // - object value cannot be modified
    xPtr2 = &y;             // - pointer address modifiable

    // 3) const pointer to (non-const) object
    int* const xPtr3 {&x};
    *xPtr3 = -200;          // - object value modifiable
    xPtr3 = &y;             // - pointer address cannot be modified

    // 4) const pointer to const object
    const int* const xPtr4 {&x};
    *xPtr4 = -300;          // - object value cannot be modified
    xPtr4 = &y;             // - pointer address cannot be modified
    
    return 0;
}