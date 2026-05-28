#include <iostream>

// Suppose we had class type as completely public 'struct', no data hiding... (V1)
// struct Something 
// {
//     int value1 {};
//     int value2 {};
//     int value3 {};
// };
// ...and then we decided to CHANGE implementation to use array:
struct Something {
    int value[3] {}; // an array of 3 values
};

// Oh oh! All public usage of 'Something' is now broken and needs update: 
int main()
{
    Something something;
    something.value1 = 5;
    std::cout << something.value1 << '\n';
}