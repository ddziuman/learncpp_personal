#include <iostream>

struct Point3d
{
    double x { 0.0 };
    double y { 0.0 };
    double z { 0.0 };
};

Point3d getZeroPointUsingVariable()
{
    // We can create a variable and return the variable by value
    Point3d temp { 0.0, 0.0, 0.0 };
    return temp;
}

Point3d getZeroPointUsingTemporary()
{   
    // Return a temporary Point3d
    return Point3d {}; 
}

Point3d getZeroPointUsingDeducedTemporary() {
    // Return a temporary, that got deduced as Point3d [even this is possible]
    return {};
}

int main()
{
    Point3d zero{ getZeroPointUsingTemporary() };

    if (zero.x == 0.0 && zero.y == 0.0 && zero.z == 0.0)
        std::cout << "The point is zero\n";
    else
        std::cout << "The point is not zero\n";

    return 0;
}