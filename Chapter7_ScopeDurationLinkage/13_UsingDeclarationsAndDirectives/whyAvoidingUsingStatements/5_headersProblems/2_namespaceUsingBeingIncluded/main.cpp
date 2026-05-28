#include "headerA.h"
#include "headerB.h"
#include <iostream>

int main() {
    Complex::string_view svTest;
    // 'string_view' is implicitly made qualifiable from directly 'Complex' namespace, by the alias that was created in headerA.h
    // IDE even allows suggestions for 'string_view' alias that comes from the using statement in headerA.h

    // It is unexpected and confusing at the minimum, and may cause developer to wrongly interpret where things come from, this
    // may cause future errors and confusion between 'std::string_view' and 'Foo::string_view'
}