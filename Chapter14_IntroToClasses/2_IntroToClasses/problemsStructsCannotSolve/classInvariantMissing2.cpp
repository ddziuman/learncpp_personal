struct minMax
{
    int min; // holds the minimum value seen so far
    int max; // holds the maximum value seen so far
};
// not enforced invariant: min <= max (or max >= min).
// Code using this struct may malfunction, if invariant is violated due to initialization / assignment of these members.