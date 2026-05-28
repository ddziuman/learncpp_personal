#include <iostream>
#include <vector>

// Function template to calculate the average of the values in a std::vector
template <typename T>
T calculateAverage(const std::vector<T>& arr)
{
    std::size_t length { arr.size() }; // std::size_t is "bulletproof" for unsigned, although might not be the most optimal

    T average { 0 };                                      // if our array has elements of type T, our average should have type T too
    for (std::size_t index{ 0 }; index < length; ++index) // iterate through all the elements
        average += arr[index];                            // sum up all the elements

    // average /= static_cast<int>(length);                  // divide by count of items (integral in nature (?))
    average /= std::ssize(arr); // I think it's better to get a maximum possible signed value, instead of 'int'
                                // Why signed in the first place? To not let unsigned length be prioritized for common_type in arithmetic operation
    // There are multiple choices [from worst to best]
    // 1) static_cast<int>(length) -- when you are sure length is fixed, and not greater then INT_MAX
    // 2) static_cast<std::ptrdiff_t>(length) -- if you just want to make sure it's big enough signed value
    // 3) static_cast<std::make_signed_t<std::size_t>>(length) -- pedantic choice to take signed counterpart of 'std::size_t'
    // 4) [C++20] std::ssize(container) -- ultra-pedantic choice, to choose std::common_type_t<std::ptrdiff_t, std::make_signed_t<decltype(container.size())>>
    //  [in 4th variant, container.size() might be or not be std::size_t, signed counterpart might be 'std::ptrdiff_t' or not be] 


    return average;
}

int main()
{
    std::vector class1 { 84, 92, 76, 81, 56 };
    std::cout << "The class 1 average is: " << calculateAverage(class1) << '\n'; // calc average of 5 ints

    std::vector class2 { 93.2, 88.6, 64.2, 81.0 };
    std::cout << "The class 2 average is: " << calculateAverage(class2) << '\n'; // calc average of 4 doubles

    // Containers like std::vector, allow grouping related elements as 1 name, instead of N different names
    // Loops allow traversing through these containers, in order to interate through elements in some order
    // Templates allow instantiating functions and types to work with elements of different types.

    std::vector vec3 {-1, -4, -2, -100, 10};
    std::cout << "vec3 avg: " << calculateAverage(vec3) << '\n';

    return 0;
}