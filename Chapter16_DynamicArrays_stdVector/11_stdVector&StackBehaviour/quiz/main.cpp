#include <iostream>
#include <vector>

void stackPrint(const std::vector<int>& stack) {
    std::cout << "\t(Stack:";
    if (stack.empty()) {
        std::cout << " empty";
    }

    for (auto num : stack) {
        std::cout << ' ' << num;
    }

    std::cout << ")\n";
}

void pushPrint(std::vector<int>& stack, int value) {
    stack.push_back(value);
    std::cout << "Push " << value;
    stackPrint(stack);
}

void popPrint(std::vector<int>& stack) {
    stack.pop_back();
    std::cout << "Pop";
    stackPrint(stack);
}

int main() {
    std::vector<int> stack {};
    stackPrint(stack);
    pushPrint(stack, 1);
    pushPrint(stack, 2);
    pushPrint(stack, 3);

    popPrint(stack);
    pushPrint(stack, 4);
    popPrint(stack);
    popPrint(stack);
    popPrint(stack);

    return 0;
}