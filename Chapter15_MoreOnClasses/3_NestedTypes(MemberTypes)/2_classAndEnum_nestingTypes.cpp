#include <iostream>

class Fruit
{
public:
	// FruitType has been moved inside the class, under the public access specifier
    // We've also renamed it Type and made it an enum rather than an enum class

    // 1) Enum is made unscoped, for there already exists an enclosing class scope 'Fruit::'
    // 2) Enum name is shortened from 'FruitType' to 'Type', to avoid redundandcy
    // 3) Nested enum is ON TOP of the class, for compiler to be able to use it further (types required to be defined before use)
    // 4) Nested enum is made 'public', for its enumerators to be accessible from the outside
    // 5) As enum is unscoped, we can use its enumerators directly inside class. Outside, 'Fruit::' scope resolution is needed.
    // 
	enum Type
	{
		apple,
		banana,
		cherry
	};

private:
	Type m_type {};
	int m_percentageEaten { 0 };

public:
	Fruit(Type type) :
		m_type { type }
	{
	}

	Type getType() { return m_type;  }
	int getPercentageEaten() { return m_percentageEaten;  }

	bool isCherry() { return m_type == cherry; } // Inside members of Fruit, we no longer need to prefix enumerators with FruitType::
};

int main()
{
	// Note: Outside the class, we access the enumerators via the Fruit:: prefix now
	Fruit apple { Fruit::apple };

	if (apple.getType() == Fruit::apple)
		std::cout << "I am an apple";
	else
		std::cout << "I am not an apple";

	return 0;
}