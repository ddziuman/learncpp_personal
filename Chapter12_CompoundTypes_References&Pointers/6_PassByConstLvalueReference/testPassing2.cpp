// Suppose an example from learncpp.com
#include <iostream>
void printVal(double d) {
  std::cout << d << '\n';
}

void printRef(const double& d) {
  std::cout << d << '\n';
}

int main() {
  printVal(5); 
  printRef(5);
  return 0;
}

// then 'printVal(double d)' being called as 'printVal(5)' is equivalent to...:

void printVal() {
    double d {static_cast<double>(5)}; // 1) a conversion on value, 2) double 'd' is initialized, no copying, no temporaries
    std::cout << d << '\n';
}
// or is it equivalent to...
void printVal() {
    double d = static_cast<double>(5); // 1) a conversion on value, 2) 5.0 wrapped in temporary 3) temporary is copied in 'd', then thrown away, but 'd' persists
}

// ---SUMMARRY---: since C++17, these are all identical, compiler tries to MINIMIZE unnecessary temporary init, as much as possible
// check Discord TCCP cpp-help-text, date 02/12/2026 [English]