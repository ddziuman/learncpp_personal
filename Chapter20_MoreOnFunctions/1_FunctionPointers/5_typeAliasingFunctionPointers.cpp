using CompareSwapFunction = bool(*)(int, int);

bool selectionSort(int* array, int size, CompareSwapFunction compareFcn) {
    // ...
}
// is much more concise then just:
// bool selectionSort(int* array, int size, CompareSwapFunction compareFcn) { ... }
// especially, when it is being reused