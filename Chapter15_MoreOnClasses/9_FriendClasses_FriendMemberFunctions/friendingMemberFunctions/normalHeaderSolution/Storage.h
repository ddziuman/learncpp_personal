#ifndef STORAGE_H
#define STORAGE_H
// has to befriend Display member function -- therefore it has to see the full Display definition first
#include "Display.h"

class Storage {
private:
    // Notice: we are not providing any public accessors to these private members!
	int m_nValue {};
	double m_dValue {};

public:
	Storage(int nValue, double dValue)
		: m_nValue {nValue}, m_dValue {dValue}
	{}

	// Make the Display::displayStorage member function a friend of the Storage class to let it full access to Storage
	// Requires seeing the full definition of class Display (because 'displayStorage' is a member of Display, FD is not enough)
	friend void Display::displayStorage(const Storage& storage);
};

#endif