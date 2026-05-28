// iostream declarations and definitions
#ifndef HEADER1_H
#define HEADER1_H

// iostream declarations and definitions

void printA() {
    std::cout << "A\n";
}

void printB();

#endif

#ifndef HEADER2_H
#define HEADER2_H

// iostream declarations and definitions
#ifndef HEADER1_H
#define HEADER1_H

// iostream declarations and definitions

void printA() {
    std::cout << "A\n";
}

void printB();

#endif

void printB() {
    std::cout << "B\n";
}

#endif

int main() {
    printA(); // definition from header1
    printB(); // definition from header2

    return 0;
}