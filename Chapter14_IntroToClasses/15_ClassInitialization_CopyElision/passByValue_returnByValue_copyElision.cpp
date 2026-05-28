#include <iostream>

class Something
{
public:
	Something() = default;
	Something(const Something&)
	{
		std::cout << "Copy constructor called\n";
	}
};

Something rvo()
{
	return Something{}; // calls Something() and copy constructor
}

Something nrvo()
{
	Something s{}; // calls Something()
	return s;      // calls copy constructor
}

int main()
{
	std::cout << "Initializing s1\n";
	Something s1 { rvo() }; // calls copy constructor

	std::cout << "Initializing s2\n";
	Something s2 { nrvo() }; // calls copy constructor

    // With optimizations enabled, both copies after passing/returning get elided, and
    // even copies for initializing variables get elided
    // [observable code/behaviour is not always what actually happens due to optimizations]
    // For mandatory copy elision cases (i.e. RVO), copy constructor need not even be accessible ("deleted", for example) 


    // With C++14, and copy elision disabled, each constructor call would be called.

    // When copy elision is not performed, (for example, NRVO might not happen),
    // "move semantics" may still avoid constructing a copy and will move object instead (topic 16.5, move semantics)

        return 0;
}