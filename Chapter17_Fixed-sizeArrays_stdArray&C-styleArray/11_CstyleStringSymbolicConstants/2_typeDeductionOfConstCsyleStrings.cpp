int main() {

    auto s1{ "Alex" };  // type deduced as const char*
    auto* s2{ "Alex" }; // type deduced as const char*
    auto& s3{ "Alex" }; // type deduced as const char(&)[5]

    // remember: type deduction doesn't deduce c-style arrays -- only their decayed pointers or C++-lvalue-reference type
}