#include <iostream>

// Iterate through every number between 1 and 50
int main()
{
    int count {1};
    while (count <= 50) {
        
        // add padding 0-s before 1-digit numbers
        if (count < 10){
            std::cout << '0';
        }

        std::cout << count << ' ';

        // every 10th iteration, print a newline
        if (count % 10 == 0)
        {
            std::cout << '\n';
        }

        // increment the loop counter
        ++count;
    }

    return 0;
}