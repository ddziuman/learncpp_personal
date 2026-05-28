#include <iostream>

int main()
{
    int ammo{ 3 };

    auto shoot{
        [ammo]() mutable { // now the captures are mutable
                
            // 'ammo' is modifiable value
            if (ammo) {
                std::cout << "Pew! " << --ammo << " shot(s) left.\n";
            } else {
                std::cout << "No shot(s) left! Reload needed.\n";
            }
        }
    };

    shoot();
    shoot();
    shoot();
    shoot(); // trying extra shots without ammo
    shoot(); // trying extra shots without ammo

    // notice: this 'ammo' is NOT the 'ammo' from lambda: it wasn't modified at all! 
    std::cout << '\n' << ammo << " shot(s) left\n"; 

    return 0;
}