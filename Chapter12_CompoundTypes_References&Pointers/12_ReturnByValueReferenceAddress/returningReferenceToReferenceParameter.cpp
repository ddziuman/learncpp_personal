#include <iostream>
#include <string>

// Takes two std::string objects, returns the one that comes first alphabetically
const std::string& firstAlphabetical(const std::string& a, const std::string& b) {
	return (a < b) ? a : b; // We can use operator< on std::string to determine which comes first alphabetically
}

int main()
{
	std::string hello { "Hello" };
	std::string world { "World" };

    // 'hello' and 'world' are existing local variables of 'main', so 'firstAlphabetical' evaluates to valid reference
	std::cout << firstAlphabetical(hello, world) << '\n';

    // 2 temporaries created, lifetime extended, so 'firstAlphabetical' evaluates to valid reference passed in 'std::cout', 
    // only then temporaries are destroyed
    std::cout << firstAlphabetical("TestHello", "TestWorld") << '\n';

    // **And no copies get created becuase of references!
    
	return 0;
}