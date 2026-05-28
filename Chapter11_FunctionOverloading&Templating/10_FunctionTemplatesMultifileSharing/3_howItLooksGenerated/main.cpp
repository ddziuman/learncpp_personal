#ifndef ADD_H
#define ADD_H

template <typename T>
T addOne(T x); // no longer a function template definition

template <>
int addOne(int x) {         // 'addOne<int>' function instance, implicitly inline
    return x + 1;
}

template <>
double addOne(double x) {   // 'addOne<double>' function instance, implicitly inline
    return x + 1;
}

#endif
#include <iostream>

int main()
{
    std::cout << addOne(1) << '\n';
    std::cout << addOne(2.3) << '\n';

    return 0;
}