#include <iostream>

void print(...) {
    std::cout << "Hello? How to pass?\n";
}

int main() {
    int id1 {1};
    int id2 {2};
    int id3 {3};
    int id4 {4};
    int id5 {5};
    int id6 {6};
    int id7 {7};

    print(id1, id2, id3, id4, id5, id6, id7);
    // what if we need to pass 100-1000 values? to create separate overloads for each number of values?
    // not effective solution
 
    return 0;
}