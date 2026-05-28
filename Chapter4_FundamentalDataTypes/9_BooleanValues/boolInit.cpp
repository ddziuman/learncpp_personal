#include <iostream>

int main() {
    // Boolean is a logical integral type that consists of 2 possible values
    // (true / false which in memory are '1' / '0')
    bool a {true};
    bool b {false};

    bool c {!true};
    bool d {!b};

    bool e {1};
    bool f {0};

    bool g = 3; // no explicit error (copy-initialization)
    bool h {3}; // compilation error (-Wnarrowing)
}