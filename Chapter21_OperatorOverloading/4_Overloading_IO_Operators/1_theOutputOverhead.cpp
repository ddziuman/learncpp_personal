#include <iostream>

class Point
{
private:
    double m_x{};
    double m_y{};
    double m_z{};

public:
    Point(double x=0.0, double y=0.0, double z=0.0)
      : m_x{x}, m_y{y}, m_z{z}
    {
    }

    double getX() const { return m_x; }
    double getY() const { return m_y; }
    double getZ() const { return m_z; }

    void print() const {
        std::cout << "Point(" << m_x << ", " << 
            m_y << ", " <<
            m_z << ')';
    }
};

int main() {
    Point point { 5.0, 6.0, 7.0 };

    // writing this monstrosity each time we need to print Point - is cumbersome, so we might put this in 'print()' function
    std::cout << "Point(" << point.getX() << ", " << 
        point.getY() << ", " <<
        point.getZ() << ')';

    point.print();

    // The new problem now, is that if we want to combine printing BOTH Point and something else, we duplicate 'std::cout' calls:
    std::cout << "This is my point..." << '\n';
    point.print();
    std::cout << "It represents ...." << '\n';
    // ...which is still not ideal.

    // It would be nice to OVERLOAD '<<' operator directly, in order to chain output like this:
    // (1 concise operator<< chain and less operations overall)
    
    // std::cout << "This is my point: " << point << ". It represents ...\n";
    
    return 0;
}