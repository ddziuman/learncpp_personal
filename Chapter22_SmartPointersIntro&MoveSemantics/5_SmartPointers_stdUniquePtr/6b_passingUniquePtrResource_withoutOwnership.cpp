#include <memory> // for std::unique_ptr
#include <iostream>

class Resource
{
public:
	Resource() { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource destroyed\n"; }
};

std::ostream& operator<<(std::ostream& out, const Resource&)
{
	out << "I am a resource";
	return out;
}

// The function only uses the resource, so we'll accept a pointer to the resource, not a reference to the whole std::unique_ptr<Resource>
// (this is because we don't want to create multiple levels of indirection, which negatively affects the performance)
// (this way both 'std::unique_ptr' remains uniquely owning a resource, and 'useResource' function gains the resource without assuming ownership, figuratively)
void useResourceByPointer(const Resource* res)
{
	if (res)
		std::cout << *res << '\n';
	else
		std::cout << "No resource\n";
}

void useResourceByConstRef(const Resource& res) {
    std::cout << res << '\n';
}

void useResourceByNonConstRef(Resource& res) {
	std::cout << res << '\n';
}

int main()
{
	auto ptr{ std::make_unique<const Resource>() }; // (also showing how to work with const resources within 'std::unique_ptr')

    useResourceByConstRef(*ptr);
	useResourceByNonConstRef(*ptr); // we cannot use const lvalue ref. '*ptr' to initialize non-const reference 'Resource& res'
	useResourceByPointer(ptr.get()); // note: get() used here to get a pointer to the Resource (for resources that might be 'null')

	std::cout << "Ending program\n";

	return 0;
} // The Resource is destroyed here