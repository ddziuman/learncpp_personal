#include <array>
#include <iostream>
#include <cstddef>
#include <vector>

int main() {
    std::cout << "Enter a positive integer: ";
    std::size_t length{}; // notice: dynamically allocated c-style arrays use the type 'std::size_t', so we align to not produce static_cast-s
    std::cin >> length;

    auto constexprSizeArr {new std::array<int, 10>}; // this is possible, std::array allocated on heap
    // ...but for such purposes it is more linear to just use (std::vector), which most likely uses DMA internally anyway (via std::allocator):
    std::vector<int> vec (10);


    auto runtimeSizedArr {new std::array<int, length>}; // this is still not possible (size template argument HAS TO BE CONSTEXPRE)

    delete[] constexprSizeArr;
    constexprSizeArr = nullptr;
    delete[] runtimeSizedArr;
    runtimeSizedArr = nullptr;
    // deleting array with regular non-array 'delete' leads to UB: "delete constexprSizeArr;'
    // new[] and delete[] are parts of internally defined baseline allocator, that holds some state about sizing, so we actually
    // CAN delete[] the whole array, passing just the pointer! ("delete[] constexprSizeArr;")

    return 0;
}