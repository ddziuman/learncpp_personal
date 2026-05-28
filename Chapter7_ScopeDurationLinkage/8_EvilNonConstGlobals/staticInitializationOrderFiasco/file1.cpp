#include <iostream>

int initGX();

extern const int global_x {initGX()}; // x global int variable is being initialized + "dynamic stage" because of function call