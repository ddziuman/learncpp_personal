#include <iostream>
#include <string>

const std::string& getProgramName() {
    const std::string name {"Demo (gets destroyed)"};
    return name;
}

const int& getNumberOfDevs() {
    return 10;
}

const int& returnByConstRef(const int& ref) {
    return ref; // by effect, identical to 'getProgramName', temporary int was created and destroyed in the function
}


int main() {

    // 'copies' a reference bound to the already destroyed local object [accessing - UB]
    std::cout << getProgramName() << '\n';  

    // 'copies' a reference bound to the already destroyed temporary int{10}, implicitly created in return expression
    std::cout << getNumberOfDevs() << '\n'; 

    // 'copies' a reference bound to the already destroyed temp. int{5}, created during parameter init.
    std::cout << returnByConstRef(5) << '\n'; 

    // On my system: Segmentation fault (runtime UB error)
    
    return 0;
}