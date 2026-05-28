#include <iostream>

int main()
{
  int ammo{ 10 };

  auto shoot{
    // (don't need 'mutable' anymore)
    [&ammo]() { // &ammo means ammo is captured by reference
      // Changes to ammo will affect main's ammo
        if (ammo) {
            std::cout << "Pew! " << --ammo << " shot(s) left.\n";
        } else {
            std::cout << "No shot(s) left! Reload needed.\n";
        }
    }
  };

  shoot();

  // this 'ammo' is local variable from main(), and 'ammo' from lambda is a reference to this 'ammo'.
  std::cout << ammo << " shot(s) left\n";

  return 0;
}