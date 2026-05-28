#include <iostream>
#include <array>

enum Students {
    clara,
    bob,
    zoro,
    max_students
};

enum class Restaurants {
    fishy,
    ruby,
    golden,
    papas,
    max_restaurants
};


int main() {
    int id {};
    Students student {bob};
    Restaurants restr {Restaurants::fishy};

    id = bob;       // implicit (unscoped enum->integral) WORKS
    id = restr;     // implicit (scoped enum->integral) DOESN'T WORK and requires static_cast
    student = 2;    // implicit (integral->unscoped enum) DOESN'T WORK and requires static_cast
    restr = 1;      // implicit (scoped enum->integral) DOESN'T WORK and requires static_cast 

    return 0;
}