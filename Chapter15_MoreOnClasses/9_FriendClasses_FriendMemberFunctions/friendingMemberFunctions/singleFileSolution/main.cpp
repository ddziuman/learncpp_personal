#include <iostream>

class Storage; // forward declaration for class Storage: is needed for Display to be able to declare
               // the member function 'displayStorage' that has Storage& as a parameter.
               

class Display
{
private:
	bool m_displayIntFirst {};

public:
	Display(bool displayIntFirst)
		: m_displayIntFirst { displayIntFirst }
	{
	}

	void displayStorage(const Storage& storage); // forward declaration for Storage needed for reference here
                                                 // Notice: it cannot be DEFINED here, because 
                                                 // 1) Storage is incomplete for now
                                                 // 2) Storages haven't befriended Display yet!
};

class Storage // full definition of Storage class (is needed BEFORE providing definition to the friend
              // 'displayStorage', in order for 'displayStorage' to use Storage parameter)
{
private:
	int m_nValue {};
	double m_dValue {};
public:
	Storage(int nValue, double dValue)
		: m_nValue { nValue }, m_dValue { dValue }
	{
	}

	// Make the Display::displayStorage member function a friend of the Storage class
	// Requires seeing the full definition of class Display (as displayStorage is a member)
	friend void Display::displayStorage(const Storage& storage);
};

// Now we can define Display::displayStorage
// Requires seeing the full definition of class Storage (as we access Storage members)
void Display::displayStorage(const Storage& storage)
{
	if (m_displayIntFirst)
		std::cout << storage.m_nValue << ' ' << storage.m_dValue << '\n';
	else // display double first
		std::cout << storage.m_dValue << ' ' << storage.m_nValue << '\n';
}
// Basically: better take all the friend definitions out. Make necessary declarations that are presumably needed 
// for other declarations.

int main()
{
    Storage storage { 5, 6.7 };
    Display display { false };
    display.displayStorage(storage);

    return 0;
}