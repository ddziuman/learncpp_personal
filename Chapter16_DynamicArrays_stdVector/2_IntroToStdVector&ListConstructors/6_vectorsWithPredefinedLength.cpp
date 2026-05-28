#include <vector>

int main() {
    // "Pre-defined vector length" means that vector is initialized to hold N identical, value-initialized elements.
    // , useful in cases where the initial data is not that important / not accessible yet

    std::vector<int> data_listConstructed {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

    std::vector<int> data_explicitLengthConstructed (10); // identical to 'data_listConstructed' above

    // For fixed-length vector initialization, the DIRECT initializer is needed, because doing it as usual,
    // using uniform {...} initialization, will PREFER LIST-CONSTRUCTOR over regular 1-argument-length constructor:
    std::vector<int> data_with1Element {100}; // not 100-length vector, 1-length vector with single "100" element    

    return 0;
}