inline double pi() { // duplicate definition, avoids ODR, will be consolidated by linker
    return 3.14159;
}

double circumference(double radius) {
    return 2 * pi() * radius; // math.cpp pi(), eligible for expansion
}