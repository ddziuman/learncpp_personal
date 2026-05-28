#include "Date.h"

// Non-trivial member functions are usually put outside of class definition, to not clutter readability of class.
// Moreover, they are usually put outside of the class header:
// - this avoids major code recompilation after any minor change to implementation of these
// - outside definitions are not exempt from ODR rule as inside are, and outside are not 'inline' by default.
//   [if they are part of .cpp source file -- they shouldn't be 'inline']
// - putting outside of header allows distributing [pre-compiled binaries+header] or [source files + header], instead of just [header-only] classes.
//      a) easier to read + modular
//      b) faster to compile [if class implementation changes -- only the source code for implementation needs recompilation]
//      c) [binaries + header] distribution allows intellectual property to stay mostly hidden
//   in return, this would require explicit adding extra source files (like this 'Date.cpp') to the project compiler command,
//   besides detecting the header. This also only applicable to non-template member definitions.
//   The function member templates would have to be part of the type definition / within the same header file after type definition,
//   otherwise compiler wouldn't be able to  generate anything from templates, if it doesn't see full template definitions.

//   Another little downside: for outside-from-header definitions, no inline expansion optimization is possible.

Date::Date(int year, int month, int day) // constructor definition
    : m_year{ year }
    , m_month{ month }
    , m_day{ day }
{
}

void Date::print() const // print function definition
{
    std::cout << "Date(" << m_year << ", " << m_month << ", " << m_day << ")\n";
};