#ifndef ADD_H
#define ADD_H

template <typename T>
T addOne(T x); // no longer a function template definition

template <>
int addOne(int x) {         // 'addOne<int>' function instance, implicitly inline so no ODR rule violated with 'main.cpp'
    return x + 1;
}

template <>
double addOne(double x) {   // 'addOne<double>' function instance, implicitly inline, so no ODR rule violated with 'main.cpp'
    return x + 1;
}

#endif


// Another source file:

int calculate(int a) {
    return a - 5 + addOne(a);
}