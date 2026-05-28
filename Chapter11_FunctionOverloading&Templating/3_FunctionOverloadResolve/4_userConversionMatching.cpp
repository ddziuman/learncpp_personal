class X {
public:
    operator int() { return -1; }
};

int foo(int a) { return 1; }

int foo(float a) { return 2; }

int main() {
    X x; // 'X' class instance

    foo(x); // 1) try the only X->int conversion   2) found exact match 'foo(int)'
    
    return 0;
}
