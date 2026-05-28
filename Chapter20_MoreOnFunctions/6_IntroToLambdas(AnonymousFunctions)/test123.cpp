template<typename T>
int doCalc(const T& a, double b) {
    return a * b;
}

int main() {
    // auto fnPtr {doCalc}; // -- can't deduce the type, a function template must be provided with template args
    auto fnPtr {doCalc<int>};
}