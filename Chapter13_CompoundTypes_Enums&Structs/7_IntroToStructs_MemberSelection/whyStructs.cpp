#include <iostream>

int main() {
    // With purely non-structural variables, we could only work with each element of data using separate variables.
    // 1) There's no obvious connection between variables (nor by syntax, nor by semantics)
    // 2) Not scalable. What if we need 3-10 more of these, depending on the employee?
    // 3) Not scalable/readable/maintainable. How to pass all data to function? Create 12 ordered paramters?
    //                                        How to pass all data back from function? No way to return everything. 

    std::string name;
    std::string title;
    int age;
    int id;
    int managerId;
    double wage;
    int birthdayYear;
    int birthdayMonth;
    int birthdayDay;
    int hireYear;
    int hireMonth;
    int hireDay;


}