#include <iostream>

class NonAggregate {
private:
    int m_id {};
public:
    NonAggregate(int id)
        : m_id {id}
    {}

    // destructor is generated implicitly ~NonAggregate() {}.
    // by default, it has empty body and effectively does nothing.
};

int main() {
    NonAggregate test {1};

    // std::exit(0);    halting the program usually means that no stack unwinding happens and no locals get destroyed
    //                  (no stack unwinding --> no locals are destroyed --> no destructors are called)

    return 0;
} // implicit empty destructor is called, test gets destroyed