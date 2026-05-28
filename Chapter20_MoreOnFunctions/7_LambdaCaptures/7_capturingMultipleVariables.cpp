#include <vector>
struct CEnemy {
    // ...
};


int main() {
    
    int health{ 33 };
    int armor{ 100 };
    const std::vector<CEnemy> enemies{};
    
    // Capture health and armor by value, and enemies by reference.
    [health, armor, &enemies]() mutable {
        health += 5;
        armor += 20;
        enemies.push_back({}); // notice: &enemies is CONST lvalue reference, because 'enemies' from main() is const
    };
}