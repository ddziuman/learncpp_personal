enum Color
{
    black,   // 0
    red,     // 1
    blue,    // 2
    green,   // 3
    white,   // 4
    cyan,    // 5
    yellow,  // 6
    magenta, // 7
};

int main()
{
    Color shirt {blue}; // shirt actually stores integral value 2
    Color blouse {2};   // implicit conversion to 'blue' is not possible
    Color blouse2 {static_cast<Color>(2)}; // explicit conversion to 'blue' is possible

    return 0;
}