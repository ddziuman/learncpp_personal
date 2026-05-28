#ifndef CENTS_H
#define CENTS_H

class Cents {
private:
    int m_cents {};

public:
    explicit Cents(int cents) : m_cents {cents} {}

    int getCents() const { return m_cents; } // notice: we already have access function! --> doing non-friend operator overloads then
};

Cents operator+(const Cents& a, const Cents& b); // forward declaration is STILL NEEDED!

#endif