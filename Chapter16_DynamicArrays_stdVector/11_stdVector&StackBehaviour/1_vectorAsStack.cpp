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

int main()
{
    // A container + length/capacity dynamics + Stack API == stack implementation in C++:
    // '::push_back()' -- stack "push" operation, will change SIZE/LENGTH and might do CAPACITY reallocation
    // [step for CAPACITY increase is implementation-defined]

	std::vector<int> stack{}; // empty stack

	printStack(stack);

	stack.push_back(1); // push_back() pushes an element on the stack
	printStack(stack);

	stack.push_back(2);
	printStack(stack);

	stack.push_back(3);
	printStack(stack);

    // "::back()" -- stack "peek" operation to get last element based on SIZE/LENGTH, without removing it>

	std::cout << "Top: " << stack.back() << '\n'; // back() returns the last element

    // "::pop_back()" -- stack "pop" operation to remove last element from stack, based on SIZE/LENGTH

	stack.pop_back(); // pop_back() pops an element off the stack
	printStack(stack);

	stack.pop_back();
	printStack(stack);

	stack.pop_back();
	printStack(stack);

	return 0;
}