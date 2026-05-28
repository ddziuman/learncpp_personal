#include <memory>
#include <iostream>

class Resource
{
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

int main() {
    // 1) Don't create multiple unique_ptr of the same resource like this:
    // (both of the 'std::unique_ptr' vars will assume they are the only owner and therefore -- call 'delete' twice (second time on the dangling pointer))
    Resource* res{ new Resource() };
    std::unique_ptr<Resource> res1{ res };
    std::unique_ptr<Resource> res2{ res };

    // 2) Don't manually delete the resources, managed by 'std::unique_ptr', separately from its own API:
    // (because 'std::unique_ptr' will always assume its own pointer is valid and resource is still there -- and call 'delete' on dangling pointer)
    Resource* res{ new Resource() };
    std::unique_ptr<Resource> res1{ res };
    delete res;

    return 0;
}