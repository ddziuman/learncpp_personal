
int main() {
    int cstyle1[5] {-5, 0, 5, 10, 15}; // a) aggregate initialization (C-style arrays are AGGREGATE types)

    int cstyle2[10] {};                // b) value-initialization

    int cstyle3[15];                   // c) default initialization (for most types -- left initialized)

    auto cstyle4[20]; // type deduction doesn't work with C-style arrays, even the simple 'auto'

    return 0;
}