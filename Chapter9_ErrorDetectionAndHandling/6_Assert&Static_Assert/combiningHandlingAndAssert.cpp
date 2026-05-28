#include <iostream>
#include <cassert>

double getInverse(double x)
{
    // Development-case error: (fast, simple, textual, comprehensive, compiled-out)
    assert(x != 0.0);
    // Production-case error: (complex, might be invisible for user, fully handling error (log, display, save-exit, etc.))
    if (x == 0.0) {
        // handle error somehow (e.g. throw an exception / retry / pass sentinel back / clean + halt)
        std::exit(1);
    }

    return 1.0 / x;
}

int main() {

    return 0;
}