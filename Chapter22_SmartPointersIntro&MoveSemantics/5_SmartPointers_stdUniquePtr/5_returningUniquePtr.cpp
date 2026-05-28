#include <memory> // for std::unique_ptr
#include <iostream>

class Resource
{
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

std::unique_ptr<Resource> createResource()
{
     return std::make_unique<Resource>();
}

int main()
{
    // Pre-C++17: move semantics (move constructor) is going to be used in both 'createResource()' and for 'ptr' construction.
    // C++17+ -- mandatory RVO happens (copy elision) for 'createResource()' and a copy elision for initialization of 'ptr'
    auto ptr{ createResource() };

    // do whatever

    return 0;
}