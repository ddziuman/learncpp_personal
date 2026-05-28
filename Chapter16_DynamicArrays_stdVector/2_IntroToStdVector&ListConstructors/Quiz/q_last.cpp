#include <vector>
#include <iostream>

int main() {
    std::vector<int> nums (3);

    std::cout << "Enter 3 integers: ";
    // better would be a for loop or any other iterating-through, but anyways:
    std::cin >> nums[0];
    std::cin >> nums[1];
    std::cin >> nums[2];

    std::cout << "The sum is: " << nums[0] + nums[1] + nums[2] << '\n'
              << "The product is: " << nums[0] * nums[1] * nums[2] << '\n';

    return 0;
}