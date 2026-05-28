int foo(int a, ...) {
    return 1;
}

int foo(double a, ...) {
    return 2;
}

int main() {
    foo(2.23, 'a'); // 1) define whether any ellipsis overloads exist   2) find exact match 'foo(double, ...)'

    return 0;
}