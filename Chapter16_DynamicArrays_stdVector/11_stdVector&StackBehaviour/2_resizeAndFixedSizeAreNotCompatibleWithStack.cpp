#include <iostream>
#include <vector>

void printStack(const std::vector<int>& stack)
{
	if (stack.empty()) // if stack.size == 0
		std::cout << "Empty";

	for (auto element : stack)
		std::cout << element << ' ';

	// \t is a tab character, to help align the text
	std::cout << "\tCapacity: " << stack.capacity() << "  Length " << stack.size() << "\n";
}

int main() {
    // Vector as stack won't work as expected, if we are using fixed-size initialization or std::vector::resize()

    std::vector<int> notReallyStack (5);
    printStack(notReallyStack);

    notReallyStack.push_back(10);
    notReallyStack.push_back(20);
    notReallyStack.push_back(30);
    printStack(notReallyStack); // fixed-size init. means we are already having X 0-initialized elements

    // A similar example with std::vector::resize(), which modifies SIZE/LENGTH (and occasionaly - CAPACITY):
    notReallyStack.resize(100);

    printStack(notReallyStack); // 'resize' modifies SIZE/LENGTH, and occasionaly - CAPACITY, so it can't really
                                // be applied for increasing STACK

    
    

    return 0;
}