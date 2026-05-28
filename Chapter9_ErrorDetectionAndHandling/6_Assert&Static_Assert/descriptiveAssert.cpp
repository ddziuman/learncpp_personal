// #define NDEBUG -- use this to 'disable' all asserts within this file
// #undef NDEBUG -- use this to 'enable' all asserts within this file (more use cases)
#include <cassert> // for assert()
#include <cmath> // for std::sqrt
#include <iostream>

double calculateTimeUntilObjectHitsGround(double initialHeight, double gravity) {
  assert(gravity > 0.0 && "Object can't reach ground"); // gravity > 0.0 fails, but the whole message gets outputted (more context)

  if (initialHeight <= 0.0) {
    // The object is already on the ground. Or buried.
    return 0.0;
  }

  return std::sqrt((2.0 * initialHeight) / gravity);
}

int main() {
  std::cout << "Took " << calculateTimeUntilObjectHitsGround(100.0, -9.8) << " second(s)\n";

  return 0;
}