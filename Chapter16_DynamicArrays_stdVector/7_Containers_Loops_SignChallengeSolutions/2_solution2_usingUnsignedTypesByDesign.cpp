#include <iostream>
#include <vector>

template <typename T>
void printArray(const std::vector<T>& arr)
{
	// ['typename' keyword prefix required for template-param-dependent type 'size_type']

    // std::vector<T>::size_type is the "explicit" templated way of choosing the unsigned 'size_type' of the container 
	for (typename std::vector<T>::size_type index { 0 }; index < arr.size(); ++index)
		std::cout << arr[index] << ' ';
    std::cout << '\n';

    // decltype(arr)::size_type, "implicitly" DERIVING the containing class type (template instance) for 'size_type', based on variable
    // 'std::remove_reference_t' is needed because 'arr' has reference type, it cannot directly be used for type deduction for 'size_type'
    for (typename std::remove_reference_t<decltype(arr)>::size_type index {0}; index < arr.size(); ++index)
        std::cout << arr[index] << ' ';
    std::cout << '\n';
}

int main()
{
	std::vector arr { 1, 2, 3, 4, 5 };

    // std::vector<int>::size_type is the "explicit" way of choosing the 'size_type' of the container
	for (std::vector<int>::size_type index { 0 }; index < arr.size(); ++index)
		std::cout << arr[index] << ' ';

    std::cout << '\n';

    // decltype(arr)::size_type, "implicitly" DERIVING the containing class type for 'size_type', based on variable
    for (decltype(arr)::size_type index {0}; index < arr.size(); ++index) {
        std::cout << arr[index] << ' ';
    }
    std::cout << '\n';

    printArray(arr);

    // (the most BULLETPROOF and EASY, but might not be the most optimal in terms of memory)
    // 'std::size_t' would suffice for 99% of cases, when containers are using DEFAULT (not custom) allocators.
    for (std::size_t id {0}; id < arr.size(); ++id) {
        std::cout << arr[id] << ' ';
    }
    std::cout << '\n';


	return 0;
}