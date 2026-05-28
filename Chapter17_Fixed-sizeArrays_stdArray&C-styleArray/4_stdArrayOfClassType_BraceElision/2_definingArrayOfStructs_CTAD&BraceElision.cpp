#include <array>
#include <iostream>

struct House
{
    int number{};
    int stories{};
    int roomsPerStory{};
};

int main()
{   
    // Internally, 'std::array<T,N>' has only one data member 'T impl_defined_c_array[N]', so logically
    // it would have to be aggregate-initialized like this: {{}}, where first {...} is for std::array, and second {...} is for
    // this data member initializer


    constexpr std::array houses { // use CTAD to deduce template arguments <House, 3>
                                  // (without BE, it would have to be {{House{13,1,7},House{14,2,5},House{15,2,4}}} 
            House{ 13, 1, 7 },
            House{ 14, 2, 5 },
            House{ 15, 2, 4 }
        };
    
    // Notice: brace elision is happening here, because 'House' name is present, and compiler can
    // derive that aggregate initialization is actually initializing elements of inner C-style array of 'std::array',
    // not the C-style array itself (which is one and only member of 'std::array' aggregate)

    constexpr std::array numbers {1, 2, 3, 4, 5}; // (without BE, it would have to be {{1,2,3,4,5}})
    // In this example, brace elision is also happening, because aggregate initializers are scalar and
    // compiler is able to derive that we are actually initializing ELEMENTS of inner C-style int array,
    // not the C-style array itself (which is one and only member of 'std::array')

    for (const auto& house : houses)
    {
        std::cout << "House number " << house.number
            << " has " << (house.stories * house.roomsPerStory)
            << " rooms.\n";
    }

    return 0;
}