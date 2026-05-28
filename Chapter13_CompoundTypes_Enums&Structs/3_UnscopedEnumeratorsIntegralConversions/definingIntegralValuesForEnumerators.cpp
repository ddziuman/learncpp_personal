enum Animal
{
    cat = -3,    // values can be negative
    dog,         // -2 (previous + 1)
    pig,         // -1 (previous + 1)
    horse = 5,
    giraffe = 5, // shares same value as 'horse'. Possible by syntax, but semantically doesn't make sense
    chicken,     // 6
};

enum SimState {
    depressed = -4,
    frustrated,
    exhausted,
    tired,
    neutral, // 0. Consider making integral 0 associated with the most neutral state / enumerator
    satisfied,
    excited,
    optimistic,
    happy,
};