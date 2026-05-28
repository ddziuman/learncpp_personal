enum TestEnum {
    first,
    second,
    third
};

int main() {
    int cstyle[5];      // c-style array length is constexpr and std::size_t, '[]' is part of declaration syntax

    cstyle[1] = 12;     // c-style array indices support any integral type and do not perform any bounds checking (may cause UB)
    cstyle[0] = -15;    // when indexing, '[]' is part of subscripting syntax

    unsigned int uId {4};
    cstyle[uId] = 30;
    
    cstyle[TestEnum::third] = 45;   // enum underlying type is integral, so it also can be used

    cstyle[-100]; // UB

    return 0;
}