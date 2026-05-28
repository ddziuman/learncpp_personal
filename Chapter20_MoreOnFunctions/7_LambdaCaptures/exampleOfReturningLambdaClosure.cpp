auto f(int i) {
    struct __MyLambdaStruct {
        int captured;
        constexpr int operator()() const {
            return captured;
        }
    };
  return __MyLambdaStruct{i};
}
// (taken from TCPP by T*, Herald of Memory Leaks)
// (C++ lambda expressions are just 'syntactical sugar' over something like the above)